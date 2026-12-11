/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahoumdi <ahoumdi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 08:52:11 by ahoumdi           #+#    #+#             */
/*   Updated: 2026/12/11 14:52:20 by ahoumdi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../push_swap.h"

int  parse(int argc,char **argv,t_list **stack_a)
{
int i;
int mode_check;
int check;
int in;
char **args;
char **bm ;

in = 0;
check = 1;
i = 1;
mode_check = -1;
while (i < argc)
{
if (!is_valid_arg(argv[i]) && (check > 0) && in == 0)
{
	mode_check = check_mode(argv[i]);
	if (mode_check < 0)
		return (-1);
	check--;
}
else 
{
	if (is_valid_arg(argv[i]))
	{
		in = 1;
		args = ft_split(argv[i],' ');
		bm = args;
		while (*args)
		{
			stack_append(ft_atoi(*args),stack_a);
			args++;
		}
		free_splits(bm);
	}
}
	i++;
}
return (mode_check); 
}

int is_valid_arg(char *str)
{
	if(!str)
		return (-1);
	while (*str)
	{
		if (is_digit(*str) || is_space(*str) || is_sign(*str))
			str++;
		else 
			return (0);
	}
	return (-1);
}
int check_mode(char *str)
{
	if (ft_strcmp(str,"--simple") == 0)
		return (0);
	else if (ft_strcmp(str,"--medium") == 0)
		return (1);
	else if (ft_strcmp(str,"--complex") == 0)
		return (2);
	else if  (ft_strcmp(str,"--adaptive") == 0)
		return (3);
	return (-1);
}
