/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   builtins.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rahmed <rahmed@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/02/05 13:21:35 by rahmed            #+#    #+#             */
/*   Updated: 2022/02/05 22:02:37 by rahmed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

int	ft_cmd(char **args, char **env)
{
	int	i;

	i = 0;
	if (args[0] == NULL) // * OK
		return (0);
	else if (ft_strncmp(args[0], "exit", 4) == 0) // * OK
		return (-1);
	else if (ft_strncmp(args[0], "env", 3) == 0) // * OK
		ft_env(env);
	else if (ft_strncmp(args[0], "unset", 5) == 0) // ? OK reste a voir si on peut unset plusieurs var d'un coup
		ft_check_unset(args, env);
	else if (ft_strncmp(args[0], "export", 6) == 0) // ? OK reste a voir les histoires de quotes et Dquotes
		ft_check_export(args, env);
	else if (ft_strncmp(args[0], "pwd", 3) == 0) // * OK
		ft_pwd();
	else if (ft_strncmp(args[0], "cd", 2) == 0) // * OK
		ft_cd(args, env);
	else if (ft_strncmp(args[0], "echo", 4) == 0) // ! to write jbettini
		ft_echo(args, env);//TODO att fct Joseph
	return (0);
}

void	ft_pwd(void)
{
	char	*pwd;

	pwd = getcwd(NULL, 0);
	ft_putendl_fd(pwd, 1);
	free(pwd);
}

void	ft_cd(char **args, char **env)
{
	char	*path;
	char	*tmp;

	path = NULL;
	if (args[1] == NULL || ft_is_str_blank(args[1]))
		chdir(getenv("HOME"));
	else if (args[2] != NULL && !ft_is_str_blank(args[2]))
		ft_putendl_fd("cd: string not in pwd", 2);
		// TODO Check real error on bash
	else
	{
		while (*env)
		{
			if (ft_strncmp(*env, "OLDPWD=", 7) == 0)
			{
				free(*env);
				tmp = getcwd(NULL, 0);
				*env = ft_strjoin("OLDPWD=", tmp);
				free(tmp);
			}
			env++;
		}
		freed_chdir(ft_get_path(args[1]));
	}
}

void	ft_env(char **env)
{
	char	*tmp;

	while (*env)
	{
		if (ft_strncmp(*env, "PWD=", 4) == 0)
		{
			free(*env);
			tmp = getcwd(NULL, 0);
			*env = ft_strjoin("PWD=", tmp);
			free(tmp);
		}
		ft_putendl_fd(*env, 1);
		env++;
	}
}

void	ft_echo(char **args, char **env)
{
	//TODO
	(void)args;
	(void)env;
}
