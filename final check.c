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

int	final_check(int grid[4][4], int tips[16], int col, int row)
{
	if (row == 3 && !check_col(grid, tips, col))
	{
		return (0);
	}
	if (col == 3 && !check_row(grid, tips, row))
	{
		return (0);
	}
	return (1);
}
