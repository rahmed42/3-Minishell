# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: rahmed <rahmed@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2021/08/06 15:51:13 by rahmed            #+#    #+#              #
#    Updated: 2023/09/14 17:36:22 by rahmed           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

ifeq ($(HOSTTYPE),)
	HOSTTYPE	:=	$(shell uname -m)_$(shell uname -s)
endif
LIBFT_LIB	=	libft_malloc_${HOSTTYPE}.so
NAME		=	${LIBFT_LIB}

###########################################
# Compilation
CC			=	gcc
RM			=	rm -f
AR			=	ar rcs
CFLAGS		=	-Wall -Wextra -Werror

###########################################
# Classic rules
all:		${NAME}

clean:
			@echo "${TXT_RED}"
			@${RM} ${OSRCS}
			@echo "Removed object files in ${OBJ_PATH}"
			@if [ -d "${OBJ_PATH}" ]; then \
				${RM} -r "${OBJ_PATH}"; \
				echo "${TXT_MAGENTA}Removed folder ${OBJ_PATH}"; \
			fi
			@echo "$(FANCY_RESET)\c"

fclean:		clean
			@echo "${TXT_YELLOW}\c"
			@${RM} ${NAME}
			@echo "Removed ${NAME}"
			@echo "$(FANCY_RESET)\c"

re:			fclean
			@make all

.PHONY:		all clean fclean re

###########################################
# Sources and objects
OBJ_PATH	=	obj/
${OBJ_PATH}:
			@echo "${TXT_GREEN}\c"
			@mkdir -p ${OBJ_PATH}
			@echo "Creating folder ${OBJ_PATH}"
			@echo "${FANCY_RESET}"

OSRCS		=	$(addprefix ${OBJ_PATH}, ${SRCS:.c=.o})

INCLUDES		=	-I.

SRCS	=	ft_atoi_base.c \
			ft_atoi.c \
			ft_atoll.c \
			ft_bytes_len.c \
			ft_bzero.c \
			ft_calloc.c \
			ft_check_base.c \
			ft_copy_tab.c \
			ft_del_str.c \
			ft_double_strlen.c \
			ft_free_ptr.c \
			ft_free_split.c \
			ft_get_next_line.c \
			ft_is_prime.c \
			ft_isalnum.c \
			ft_isalpha.c \
			ft_isascii.c \
			ft_isdigit.c \
			ft_isin.c \
			ft_isprint.c \
			ft_iswhitespace.c \
			ft_itb.c \
			ft_itoa_base.c \
			ft_itoa.c \
			ft_join_and_free.c \
			ft_lst_find.c \
			ft_lst_to_dpt.c \
			ft_lstadd_back.c \
			ft_lstadd_front.c \
			ft_lstclear.c \
			ft_lstdel_content.c \
			ft_lstdelone.c \
			ft_lstiter.c \
			ft_lstlast.c \
			ft_lstmap.c \
			ft_lstnew.c \
			ft_lstprint.c \
			ft_lstsize.c \
			ft_memalloc.c \
			ft_memccpy.c \
			ft_memchr.c \
			ft_memcmp.c \
			ft_memcpy.c \
			ft_memdel.c \
			ft_memmove.c \
			ft_memset.c \
			ft_print_tab.c \
			ft_printf.c \
			ft_putchar_fd.c \
			ft_putchar_nbchr.c \
			ft_putchar.c \
			ft_putendl_fd.c \
			ft_putendl.c \
			ft_putnbr_base.c \
			ft_putnbr_fd.c \
			ft_putnbr_hex_nbchr.c \
			ft_putnbr_nbchr.c \
			ft_putnbr.c \
			ft_putsize.c \
			ft_putstr_fd.c \
			ft_putstr_nbchr.c \
			ft_putstr.c \
			ft_quote_checker.c \
			ft_range.c \
			ft_recursive_factorial.c \
			ft_recursive_power.c \
			ft_split.c \
			ft_sqrt.c \
			ft_strcat.c \
			ft_strchr_nl.c \
			ft_strchr.c \
			ft_strclr.c \
			ft_strcmp.c \
			ft_strcpy.c \
			ft_strdel.c \
			ft_strdup.c \
			ft_strequ.c \
			ft_striteri.c \
			ft_strjoin.c \
			ft_strlcat.c \
			ft_strlcpy.c \
			ft_strlen.c \
			ft_strmapi.c \
			ft_strncat.c \
			ft_strncmp.c \
			ft_strncpy.c \
			ft_strnequ.c \
			ft_strnew.c \
			ft_strnstr_out.c \
			ft_strnstr.c \
			ft_strrchr.c \
			ft_strtrim.c \
			ft_substr.c \
			ft_substr.c \
			ft_swap_content.c \
			ft_swap_str.c \
			ft_swap.c \
			ft_tolower.c \
			ft_toupper.c

###########################################
# Compilation rules
${OBJ_PATH}%.o:		%.c | ${OBJ_PATH}
					@echo "${TXT_BLUE}\c"
					@printf "✅ Converting [$<] to [$@]                      \r"
					@${CC} -c ${CFLAGS} -o $@ $< ${INCLUDES}
					@echo "${FANCY_RESET}\c"

${NAME}:			${OSRCS}
					@echo "${TXT_YELLOW}"
					@${AR} ${NAME} ${OSRCS}
					@echo "\nCreated lib ${NAME}"
					@echo "${FANCY_RESET}\c"

###########################################
# Set COLORS
###########################################
TXT_RED		=	\033[1;31m
TXT_GREEN	=	\033[1;32m
TXT_YELLOW	=	\033[1;33m
TXT_BLUE	=	\033[1;34m
TXT_MAGENTA	=	\033[1;35m
TXT_CYAN	=	\033[1;36m
BCK_RED		=	\033[0;41m
BCK_GREEN	=	\033[0;42m
BCK_YELLOW	=	\033[0;43m
BCK_BLUE	=	\033[0;44m
BCK_MAGENTA	=	\033[0;45m
BCK_CYAN	=	\033[0;46m
FANCY_RESET	=	\033[0m
###########################################
