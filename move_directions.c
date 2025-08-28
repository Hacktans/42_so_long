/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move_directions.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadalici <hadalici@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 04:44:17 by hadalici          #+#    #+#             */
/*   Updated: 2025/04/08 04:47:57 by hadalici         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	ft_move_left(int *move, t_map *map)
{
	if (map->map[map->p_y][map->p_x - 1] == 'C')
		map->current_coin++;
	if (map->map[map->p_y][map->p_x - 1] == 'E')
		exit_check(map);
	if (map->p_x == map->e_x && map->p_y == map->e_y)
		map->map[map->p_y][map->p_x] = 'E';
	else
		map->map[map->p_y][map->p_x] = '0';
	map->p_x--;
	map->map[map->p_y][map->p_x] = 'P';
	ft_putstr(1, "Move : ");
	ft_putnbr((*move)++);
	write(1, "\n", 1);
}

void	ft_move_right(int *move, t_map *map)
{
	if (map->map[map->p_y][map->p_x + 1] == 'C')
		map->current_coin++;
	if (map->map[map->p_y][map->p_x + 1] == 'E')
		exit_check(map);
	if (map->p_x == map->e_x && map->p_y == map->e_y)
		map->map[map->p_y][map->p_x] = 'E';
	else
		map->map[map->p_y][map->p_x] = '0';
	map->p_x++;
	map->map[map->p_y][map->p_x] = 'P';
	ft_putstr(1, "Move : ");
	ft_putnbr((*move)++);
	write(1, "\n", 1);
}

void	ft_move_down(int *move, t_map *map)
{
	if (map->map[map->p_y + 1][map->p_x] == 'C')
		map->current_coin++;
	if (map->map[map->p_y + 1][map->p_x] == 'E')
		exit_check(map);
	if (map->p_x == map->e_x && map->p_y == map->e_y)
		map->map[map->p_y][map->p_x] = 'E';
	else
		map->map[map->p_y][map->p_x] = '0';
	map->p_y++;
	map->map[map->p_y][map->p_x] = 'P';
	ft_putstr(1, "Move : ");
	ft_putnbr((*move)++);
	write(1, "\n", 1);
}

void	ft_move_up(int *move, t_map *map)
{
	if (map->map[map->p_y - 1][map->p_x] == 'C')
		map->current_coin++;
	if (map->map[map->p_y - 1][map->p_x] == 'E')
		exit_check(map);
	if (map->p_x == map->e_x && map->p_y == map->e_y)
		map->map[map->p_y][map->p_x] = 'E';
	else
		map->map[map->p_y][map->p_x] = '0';
	map->p_y--;
	map->map[map->p_y][map->p_x] = 'P';
	ft_putstr(1, "Move : ");
	ft_putnbr((*move)++);
	write(1, "\n", 1);
}
