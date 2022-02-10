/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   env.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rahmed <rahmed@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/02/05 13:23:34 by rahmed            #+#    #+#             */
/*   Updated: 2022/02/11 00:06:48 by rahmed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

char	*ft_get_env_path(char *args)
{
	int		i_args;
	char	*path;
	char	*tmp;
	int		len;

	i_args = 1;
	while (args[i_args] && args[i_args - 1] != '/')
		i_args++;
	len = i_args - 2;
	path = ft_calloc(len + 1, sizeof(char));
	ft_memcpy(path, &args[1], len);
	tmp = ft_strjoin(getenv(path), "/");
	free(path);
	path = ft_strjoin(tmp, ft_del_at_whitespace(&args[i_args]));
	free(tmp);
	return (path);
}

void	ft_check_unset(char **args, char **env)
{
	if (args[1] == NULL)
		ft_putendl_fd("unset: Too few arguments.", 2);
	else if (args[2] != NULL)
		ft_putendl_fd("unset: Too many arguments.", 2);
	else
		ft_unset(args[1], env);
}

void	ft_unset(char *args, char **env)
{
	int	i;
	int	len;

	i = 0;
	while (env[i])
	{
		len = get_env_name_len(args, FALSE);
		if (!len)
			return ;
		if (ft_strncmp(env[i], args, len) == 0)
		{
			free(env[i]);
			while (env[i + 1])
			{
				env[i] = env[i + 1];
				i++;
			}
			env[i] = NULL;
			return ;
		}
		i++;
	}
}

void	ft_check_export(char **args, char **env)
{
	if (args[1] == NULL)
		ft_putendl_fd("export: Too few arguments.", 2);
	else if (args[2] != NULL)
		ft_putendl_fd("export: Too many arguments.", 2);
	else
		ft_export(args[1], env);
}

void	ft_export(char *args, char **env)
{
	int		i_args;
	int		i_env;

	i_args = 0;
	i_env = replace_existing_env(args, env);
	if (i_env != -1)
	{
		while (args[i_args] != '\n')
			i_args++;
		args[i_args] = '\0';
		env[i_env] = ft_strdup(args);
		env[i_env + 1] = NULL;
	}
}
