/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadalici <hadalici@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 05:23:54 by hadalici          #+#    #+#             */
/*   Updated: 2025/04/08 05:26:06 by hadalici         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	get_line_c(char *name)
{
	int		fd;
	int		i;
	char	*line;

	i = 0;
	fd = open(name, O_RDONLY);
	if (fd == -1)
	{
		ft_putstr(2, "Error: Map not found\n");
	}
	line = get_next_line(fd);
	while (line)
	{
		free(line);
		i++;
		line = get_next_line(fd);
	}
	close(fd);
	return (i);
}

int	main(int ac, char **av)
{
	char		*name;
	t_map		map;
	t_mlx		mlx;

	name = av[1];
	if (ac != 2)
		ft_putstr(2, "Error : Wrong argument number\n");
	set_int(&map, &mlx);
	map_checks(name, &map);
	check_path(&map);
	run_game(&map, &mlx);
	exit_game(&map, &mlx);
	return (0);
}
