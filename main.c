/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahoumdi <ahoumdi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 21:03:49 by ahoumdi           #+#    #+#             */
/*   Updated: 2026/12/10 21:30:26 by ahoumdi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

int main (int argc,char **argv)
{
	t_list stack;

		stack = parse(argc ,argv);
	if (!stack)
		sort_stack(&stack,parsing_data);
	return (0);
}
