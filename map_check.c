/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_check.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadalici <hadalici@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 03:26:49 by hadalici          #+#    #+#             */
/*   Updated: 2025/04/11 16:31:26 by hadalici         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	map_checks(char *name, t_map *map)
{
	if (!check_name(name))
		ft_putstr(2, "Wrong map name\n");
	get_map(name, map);
	rectangle_check(map);
	if (!check_chars(map))
		error_map_free("Error : Invalid char in map\n", map);
	if (!check_walls(map))
		error_map_free("Error : The walls are incorrect\n", map);
	if (!check_nums(map))
		error_map_free("Error : The number of elements is incorrect\n", map);
}

void	get_map(char *name, t_map *map)
{
	int		fd;
	int		i;
	char	*line;
	int		map_size;

	map_size = get_line_c(name);
	map->map_y = map_size;
	fd = open(name, O_RDONLY);
	if (fd == -1)
		ft_putstr(2, "Error: Map not found\n");
	map->map = malloc(sizeof(char *) * (map_size + 1));
	i = 0;
	line = get_next_line(fd);
	while (line)
	{
		map->map[i++] = line;
		line = get_next_line(fd);
	}
	map->map[i] = NULL;
	close(fd);
}

int	check_name(char *name)
{
	int	i;

	i = 0;
	while (name[i])
	{
		if (name[i] == '.')
			break ;
		i++;
	}
	if (name[i - 1] == '/')
		return (0);
	if (name[i + 1] == 'b' && name[i + 2] == 'e'
		&& name[i + 3] == 'r' && name[i + 4] == '\0')
		return (1);
	else
		return (0);
}

int	check_chars(t_map *map)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (map->map[i])
	{
		j = 0;
		while (map->map[i][j])
		{
			if (map->map[i][j] == '1' || map->map[i][j] == '0'
				|| map->map[i][j] == 'E'
				|| map->map[i][j] == 'P' || map->map[i][j] == 'C'
				|| map->map[i][j] == '\n' || map->map[i][j] == '\0')
			{
				j++;
			}
			else
			{
				return (0);
			}
		}
		i++;
	}
	return (1);
}

void	rectangle_check(t_map *map)
{
	int	i;
	int	j;
	int	tmp;

	i = 1;
	j = 0;
	if (!map->map[0])
		error_map_free("Error : Map is empty\n", map);
	while (map->map[0][j] && map->map[0][j] != '\n')
		j++;
	tmp = j;
	while (map->map[i])
	{
		j = 0;
		while (map->map[i][j] && map->map[i][j] != '\n')
			j++;
		if (tmp != j)
			error_map_free("Error : Map is not rectangle\n", map);
		i++;
	}
	map->map_x = tmp;
}
