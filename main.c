#include "codexion.h"

int	main(int argc, char **argv)
{
	(void)argv;
	if (argc != 9)
	{
		fprintf(stderr, "Error: expected 8 arguments\n");
		return (1);
	}
	return (0);
}