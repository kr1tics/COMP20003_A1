CC = gcc
CFLAGS = -Wall -g
LIB=

SRC =  main.c data.c list.c
OBJ = $(SRC:.c=.o)

EXE = dict1

$(EXE): $(OBJ) 
	$(CC) $(CFLAGS) -o $(EXE) $(OBJ) $(LIB)

clean:
	rm -f $(OBJ) $(EXE)

