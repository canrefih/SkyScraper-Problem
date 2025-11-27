/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: recan <recan@student.42lausanne.ch>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 13:25:24 by saouissi          #+#    #+#             */
/*   Updated: 2025/08/31 13:50:13 by saouissi         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>

int		check_col(int grid[4][4], int tips[16], int col);
int		check_row(int grid[4][4], int tips[16], int row);
void	putstr(char *s);
void	print_grid(int grid[4][4]);
int		final_check(int grid[4][4], int tips[16], int col, int row);

int	check_valid(int grid[4][4], int row, int col, int val)
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (grid[row][i] == val || grid[i][col] == val)
			return (0);
		i++;
	}
	grid[row][col] = val;
	return (1);
}

int	calculation(int grid[4][4], int tips[16], int position)
{
	int	row;
	int	col;
	int	val;

	val = 1;
	row = position / 4;
	col = position % 4;
	if (position == 16)
		return (1);
	while (val <= 4)
	{
		if (check_valid(grid, row, col, val))
		{
			if (!final_check(grid, tips, col, row))
			{
				grid[row][col] = 0;
				return (0);
			}
			if (calculation(grid, tips, position + 1))
				return (1);
			grid[row][col] = 0;
		}
		val++;
	}
	return (0);
}

int	input_tips(char *str, int *tips)
{
	int	i;

	i = 0;
	while (*str)
	{
		if (*str >= '1' && *str <= '4')
			tips[i++] = *str - '0';
		else if (*str != ' ')
			return (0);
		str++;
	}
	return (i == 16);
}

void	init_grid(int grid[4][4])
{
	int	i;

	i = 0;
	while (i < 16)
	{
		grid[i / 4][i % 4] = 0;
		i++;
	}
}

int	main(int argc, char **argv)
{
	int	tips[16];
	int	grid[4][4];

	if (argc != 2)
	{
		putstr("Error\n");
		return (1);
	}
	init_grid(grid);
	if (!input_tips(argv[1], tips))
	{
		putstr("Error\n");
		return (1);
	}
	if (!calculation(grid, tips, 0))
	{
		putstr("Error\n");
		return (1);
	}
	print_grid(grid);
	return (0);
}
