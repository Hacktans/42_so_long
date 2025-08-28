/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_path.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadalici <hadalici@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 02:19:37 by hadalici          #+#    #+#             */
/*   Updated: 2025/04/08 02:34:44 by hadalici         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static char	**take_map(t_map *map)
{
	char	**cp_map;
	int		i;

	i = 0;
	cp_map = malloc(sizeof(char *) * (map->map_y + 1));
	if (!cp_map)
		return (NULL);
	while (map->map[i])
	{
		cp_map[i] = ft_strdup(map->map[i]);
		i++;
	}
	cp_map[i] = NULL;
	return (cp_map);
}

static	void	put_marks(char **cp_map, int x, int y)
{
	cp_map[y][x] = '*';
	if (cp_map[y - 1][x] != '1' && cp_map[y - 1][x] != '*')
		put_marks(cp_map, x, y - 1);
	if (cp_map[y + 1][x] != '1' && cp_map[y + 1][x] != '*')
		put_marks(cp_map, x, y + 1);
	if (cp_map[y][x - 1] != '1' && cp_map[y][x - 1] != '*')
		put_marks(cp_map, x - 1, y);
	if (cp_map[y][x + 1] != '1' && cp_map[y][x + 1] != '*')
		put_marks(cp_map, x + 1, y);
}

void	check_path(t_map *map)
{
	int		x;
	int		y;
	char	**cp_map;

	x = 0;
	y = 0;
	cp_map = take_map(map);
	put_marks(cp_map, map->p_x, map->p_y);
	while (cp_map[x])
	{
		y = 0;
		while (cp_map[x][y])
		{
			if (cp_map[x][y] != '1' && cp_map[x][y] != '*'
				&& cp_map[x][y] != '\n' && cp_map[x][y] != '\0'
				&& cp_map[x][y] != '0')
			{
				free_cp_map(cp_map);
				error_map_free("Error : Invalid map\n", map);
			}
			y++;
		}
		x++;
	}
	free_cp_map(cp_map);
}
