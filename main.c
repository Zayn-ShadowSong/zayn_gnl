
#include "get_next_line.h"
#include <stdio.h>
#include <fcntl.h>

int	main(int argc, char **argv)
{
	/* char	*result;

	printf("===== FT_STRLEN =====\n");
	printf("%zu\n", ft_strlen("Hello"));
	printf("%zu\n", ft_strlen(""));
	printf("%zu\n", ft_strlen("Hello World"));

	printf("\n===== FT_STRCHR =====\n");
	printf("%s\n", ft_strchr("Hello World", 'W'));
	printf("%s\n", ft_strchr("Hello World", 'o'));
	printf("%p\n", (void *)ft_strchr("Hello World", 'z'));
	printf("%s\n", ft_strchr("Hello World", '\0'));

	printf("\n===== FT_STRJOIN =====\n");
	result = ft_strjoin("Hello ", "World");
	printf("%s\n", result);
	free(result);
	result = ft_strjoin("", "Hello");
	printf("%s\n", result);
	free(result);
	result = ft_strjoin("Hello", "");
	printf("%s\n", result);
	free(result);

	printf("\n===== FT_STRDUP =====\n");
	result = ft_strdup("Hello World");
	printf("%s\n", result);
	free(result);
	result = ft_strdup("");
	printf("[%s]\n", result);
	free(result);

	printf("\n===== FT_SUBSTR =====\n");
	result = ft_substr("Hello World", 6, 5);
	printf("%s\n", result);
	free(result);
	result = ft_substr("Hello World", 0, 5);
	printf("%s\n", result);
	free(result);
	result = ft_substr("Hello World", 6, 100);
	printf("%s\n", result);
	free(result);
 */
	int		fd;
	char	*line;
	int		lines;

	if (argc > 1)
		fd = open(argv[1], O_RDONLY);
	else
		fd = 0;
	lines = 1;
	while ((line = get_next_line(fd)))
	{
		printf("%d->[%s]\n", lines++, line);
		free(line);
	}
	if (fd > 0)
		close(fd);
	return (0);
}
