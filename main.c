/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahoumdi <ahoumdi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 21:03:49 by ahoumdi           #+#    #+#             */
/*   Updated: 2026/12/11 15:30:54 by ahoumdi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"
#include <stdio.h>

int main (int argc,char **argv)
{
	t_list *stack_a = NULL;
	t_list *bm;
	t_list *stack_b = NULL;
	int r;

	r = 0;
		r = parse(argc ,argv,&stack_a);
		if (r == -1)
			return (-1);

	bm = stack_a;
	while (stack_a != NULL)
	{
		printf("num:: %d\n",stack_a->num);
		stack_a = stack_a->next;
	}
	ft_lstclear(&bm);
	if (r == 0)
		printf("\n%s\n","mode :: simple");
	else if  (r == 1)
		printf("\n%s\n","mode :: medium");
	else if (r == 2)
		printf("\n%s\n","mode :: complex");
	else if (r == 3)
		printf("\n%s\n","mode :: adaptive");
/*	if (!stack_a)
		sort_stack(&stack_a,&stack_b,r);*/
	return (0);
}
