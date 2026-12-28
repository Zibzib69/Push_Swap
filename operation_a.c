/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_a.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sqadwimi <sqadwimi@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 19:05:24 by sqadwimi          #+#    #+#             */
/*   Updated: 2026/12/28 19:05:24 by sqadwimi         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */
#include "nodes.h"

void	sa(t_list *node)
{
	t_list	*temp1;
	t_list	*temp2;

	temp1 = node;
	temp2 = node->next;
	
	node = node -> next;
	node->next = temp1;
 
}

typedef struct s_list
{
	int				value;
	struct s_list	*next;
}					t_list;
