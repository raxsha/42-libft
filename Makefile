# This generates all the .o files and an .a in the root
# When you run 'ar tv libft.a' it shows you that .a contains a copy of all the .o files

LIB_NAME = libft.a
FLAGS = -Wall -Wextra -Werror

SRC_CODE_FILES = 	$(wildcard *.c)		#syntax to list every .c in this directory

OBJ_FILES = ${SRC_CODE_FILES:.c=.o}

$(LIB_NAME): $(OBJ_FILES)
	gcc -c  $(FLAGS) $(SRC_CODE_FILES)
	ar -rc  $(LIB_NAME) $(OBJ_FILES)		# generates static library

all: $(LIB_NAME)

clean:
	rm -f $(OBJ_FILES)

fclean: clean
	rm -f $(LIB_NAME)

re: fclean all

.PHONY:		all clean fclean re		# tells compiler these are codewords