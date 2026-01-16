/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bastalze <bastalze@student.42vienna.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 16:16:36 by bastalze          #+#    #+#             */
/*   Updated: 2026/01/15 17:46:47 by bastalze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <libft.h>

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*lastNode;

	if (!lst || !new)
		return (NULL);
	if (*lst)
	{
		lastNode = ft_lstlast(*lst);
		lastNode->next = new;
	}
	else
		*lst = new;
}

int main()
{
	
}
