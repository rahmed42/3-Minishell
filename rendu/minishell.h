/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minishell.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rahmed <rahmed@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/01/04 17:03:54 by rahmed            #+#    #+#             */
/*   Updated: 2022/02/05 21:15:18 by rahmed           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MINISHELL_H
# define MINISHELL_H
# include "libft/libft.h"
# include <stdio.h>
# define TRUE 1
# define FALSE 0

/* minishell.c */

/* builtins.c */
int		ft_cmd(char **args, char **env);
void	ft_pwd(void);
void	ft_cd(char **args, char **env);
void	ft_env(char **env);
void	ft_echo(char **args, char **env);

/* utils_builtins.c */
int		get_env_name_len(char *str, int getequal);
int		replace_existing_env(char *args, char **env);
char	*ft_get_path(char *args);
char	*ft_get_special_path(char *args);
void	freed_chdir(char *path);

/* env.c */
char	*ft_get_env_path(char *args);
void	ft_check_unset(char **args, char **env);
void	ft_unset(char *args, char **env);
void	ft_check_export(char **args, char **env);
void	ft_export(char *args, char **env);

#endif
