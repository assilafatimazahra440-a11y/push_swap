CC = cc 
FLAGS = -Wall -Wextra -Werror
SRCF = algho/adaptive.c algho/algho_helppers.c algho/calcul_disorder.c algho/complex.c \
algho/get_algho.c algho/medium.c algho/simple.c operations/operations_helppers.c \
operations/push.c operations/reverse_rotate.c operations/rotate.c operations/swap.c \
parsing/parsing_helppers.c parsing/store_numbers.c parsing/validate_numbers.c init_stack.c main.c
OBJF = algho/adaptive.o algho/algho_helppers.o algho/calcul_disorder.o algho/complex.o \
algho/get_algho.o algho/medium.o algho/simple.o operations/operations_helppers.o \
operations/push.o operations/reverse_rotate.o operations/rotate.o operations/swap.o \
parsing/parsing_helppers.o parsing/store_numbers.o parsing/validate_numbers.o init_stack.o main.o

%.o : %.c
	cc -Wall -Wextra -Werror -c $<
push_swap.a : ${OBJF}
	ar -rcs push_swap.a ${OBJF}
clean :
	rm -f ${OBJF}
fclean : clean
	rm -f push_swap.a
re : fclean push_swap.a