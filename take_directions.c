/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   take_directions.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadalici <hadalici@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 05:49:15 by hadalici          #+#    #+#             */
/*   Updated: 2025/04/08 05:49:16 by hadalici         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	handle_right(int *move, t_map *map, t_mlx *mlx)
{
	ft_move_chk(100, map, mlx);
	ft_move_right(move, map);
}

void	handle_left(int *move, t_map *map, t_mlx *mlx)
{
	ft_move_chk(97, map, mlx);
	ft_move_left(move, map);
}

void	handle_down(int *move, t_map *map, t_mlx *mlx)
{
	ft_move_chk(115, map, mlx);
	ft_move_down(move, map);
}

void	handle_up(int *move, t_map *map, t_mlx *mlx)
{
	ft_move_chk(119, map, mlx);
	ft_move_up(move, map);
}
