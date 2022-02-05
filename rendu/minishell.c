/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minishell.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rahmed <rahmed@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/01/04 17:03:54 by rahmed            #+#    #+#             */
/*   Updated: 2022/02/05 15:25:12 by rahmed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

int	main(int argc, char **argv, char **env)
{
	char	*line;
	char	**args;
	int		status;
	char	**env_cpy;

	(void)argc;
	(void)argv;
	status = 0;
	env_cpy = ft_copy_tab(env);
	while (status != -1)
	{
		ft_putstr_fd("Minishell$> ", 1);
		line = ft_get_next_line(0);
		args = ft_split(line, ' ');
		status = ft_cmd(args, env_cpy);
		ft_free_tab(args);
		free(line);
	}
	if (status == -1)
		ft_putstr_fd("exit", 1);
	ft_free_tab(env_cpy);
	system("leaks minishell"); //! test leaks
	return (0);
}
