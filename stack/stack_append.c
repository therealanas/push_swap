/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_append.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahoumdi <ahoumdi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 13:20:04 by ahoumdi           #+#    #+#             */
/*   Updated: 2026/12/11 15:10:17 by ahoumdi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../push_swap.h"
void stack_append(int num,t_list **stack)
{
	t_list *tmp = ft_lstnew(num);
	if (tmp != NULL)
		ft_lstadd_back(stack,tmp);
}
