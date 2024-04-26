# Copyright 2024 © Quincy Mattor and Christopher Jimenez. ALL RIGHTS RESERVED

CC := gcc
NAME := bminor_compiler.out
SRC :=	src/struct_stuff.c\
		src/type_check.c\
		src/variable_tables.c\
		src/code_gen.c\
		src/scratch_pad.c\
		src/label.c
OBJ := $(patsubst %.c,%.o,$(SRC))
LIBFT := libft/libft.a


all: parser.tab.c lex.yy.c $(SRC)
	make -C libft
	$(CC) -o $(NAME) main.c $^ $(LIBFT)


debug: parser.tab.c lex.yy.c $(SRC)
	make -C libft
	$(CC) -o $(NAME) main.c $^ $(LIBFT) -D __DEBUG__

lex.yy.c: scanner.ll
	flex $^

#please never speak of this
parser.tab.c: parser.y
	bison -d $^
	touch tmp
	echo "#include \"headers/struct_func_decs.h\"\n#include \"headers/structs.h\"" > tmp
	cat parser.tab.h >> tmp
	cat tmp > parser.tab.h
	rm tmp

clean:
	make -C libft fclean
	rm -f lex.yy.c parser.tab.c parser.tab.h $(NAME)

test: all
	make -C libft
	gcc tester.c libft/libft.a -o tester.out

re: clean all

sclean:
	rm -f lex.yy.c parser.tab.c parser.tab.h $(NAME)

sre: sclean all
