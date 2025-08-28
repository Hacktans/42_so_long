/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_image.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hadalici <hadalici@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 04:53:11 by hadalici          #+#    #+#             */
/*   Updated: 2025/04/08 09:32:53 by hadalici         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static void	free_xpm(t_mlx *mlx, t_map *map)
{
	if (mlx->c)
		mlx_destroy_image(mlx->init, mlx->c);
	if (mlx->w)
		mlx_destroy_image(mlx->init, mlx->w);
	if (mlx->b)
		mlx_destroy_image(mlx->init, mlx->b);
	if (mlx->p)
		mlx_destroy_image(mlx->init, mlx->p);
	if (mlx->e)
		mlx_destroy_image(mlx->init, mlx->e);
	mlx_destroy_display(mlx->init);
	free(mlx->init);
	error_map_free("Error : Texture failure\n", map);
}

void	xpm_to_img(t_mlx *mlx, t_map *map)
{
	mlx->c_p = "./textures/Coin.xpm";
	mlx->w_p = "./textures/Wall.xpm";
	mlx->b_p = "./textures/Background.xpm";
	mlx->p_p = "./textures/Player.xpm";
	mlx->e_p = "./textures/Exit.xpm";
	mlx->c = mlx_xpm_file_to_image(mlx->init, mlx->c_p, &mlx->x, &mlx->y);
	mlx->w = mlx_xpm_file_to_image(mlx->init, mlx->w_p, &mlx->x, &mlx->y);
	mlx->b = mlx_xpm_file_to_image(mlx->init, mlx->b_p, &mlx->x, &mlx->y);
	mlx->p = mlx_xpm_file_to_image(mlx->init, mlx->p_p, &mlx->x, &mlx->y);
	mlx->e = mlx_xpm_file_to_image(mlx->init, mlx->e_p, &mlx->x, &mlx->y);
	if (!mlx->c || !mlx->w || !mlx->b || !mlx->p || !mlx->e)
		free_xpm(mlx, map);
}

static void	print_picture(t_mlx *mlx, char a)
{
	mlx_put_image_to_window(mlx->init, mlx->win, mlx->b, mlx->x1, mlx->y1);
	if (a == '1')
		mlx_put_image_to_window(mlx->init, mlx->win, mlx->w, mlx->x1, mlx->y1);
	if (a == 'C')
		mlx_put_image_to_window(mlx->init, mlx->win, mlx->c, mlx->x1, mlx->y1);
	if (a == 'P')
		mlx_put_image_to_window(mlx->init, mlx->win, mlx->p, mlx->x1, mlx->y1);
	if (a == 'E')
		mlx_put_image_to_window(mlx->init, mlx->win, mlx->e, mlx->x1, mlx->y1);
}

void	put_picture(t_mlx *mlx, t_map *map)
{
	int	i;
	int	j;

	j = 0;
	i = 0;
	mlx->y1 = 0;
	while (map->map[i])
	{
		j = 0;
		mlx->x1 = 0;
		while (map->map[i][j])
		{
			print_picture(mlx, map->map[i][j]);
			j++;
			mlx->x1 += 64;
		}
		mlx->y1 += 64;
		i++;
	}
}
