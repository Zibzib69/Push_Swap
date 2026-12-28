/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   nodes.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sqadwimi <sqadwimi@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 16:56:53 by sqadwimi          #+#    #+#             */
/*   Updated: 2026/12/28 16:56:53 by sqadwimi         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef NODES_H
# define NODES_H

# include <stddef.h>

typedef struct s_list
{
	int	value;
	struct s_list *next;
} t_list;






#endif //NODEs_H