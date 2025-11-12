/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rniyonku <rniyonku@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 20:16:04 by rniyonku          #+#    #+#             */
/*   Updated: 2025/11/10 20:16:09 by rniyonku         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* ft_putendl_fd.c
 * Write string 's' to file descriptor 'fd', followed by a newline.
 */

#include "libft.h"
#include <unistd.h>

void	ft_putendl_fd(char *s, int fd)
{
	if (!s)
		return ;
	ft_putstr_fd(s, fd);
	write(fd, "\n", 1);
}
