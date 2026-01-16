/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bastalze <bastalze@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 15:01:11 by bastalze          #+#    #+#             */
/*   Updated: 2026/01/14 15:43:49 by bastalze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <libft.h>

int	ft_lstsize(t_list *lst)
{
	int		counter;
	t_size	currentNode;

	counter = 1;
	currentNode = lst;
	while (currentNode != NULL)
	{
		currentNode = currentNode->next;
		counter++;
	}
	return (count);
}
