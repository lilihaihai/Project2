#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
# define N 8
int board[N][N];
int isSafe(int row, int col)
{
	int i, j;
	for (i = 0;i < row;i++)
	{
		if (board[i][col] == 1)
		{
			return 0;
		}
	}
	for (i = row,j=col;i >= 0 && j>=0;i--,j--)//еп╤овСио╫г
	{
		if (board[i][j] == 1)
		{
			return 0;
		}
	}
	for (i = row,j=col;i >= 0 && j < N;i--,j++)//еп╤осрио╫г
	{
		if (board[i][j] == 1) {
			return 0;
		}
	}
	return 1;

}
int solvequeen(int row)
{
	if (row == N)
	{
		for (int i = 0;i < N;i++)
		{
			for (int j = 0;j < N;j++)
			{
				printf("%d ", board[i][j]);
			}
			printf("\n");
		}
		printf("\n");
	}
	for (int col = 0;col < N;col++)
	{
		if (isSafe(row, col))
		{
			board[row][col] = 1;
			solvequeen(row + 1);
			board[row][col] = 0;
		}
	}
	return 0;
}
int main()
{
	solvequeen(0);
	return 0;

}