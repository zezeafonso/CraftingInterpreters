#The -c flag says to generate the object file, 
# the -o $@ says to put the output of the compilation 
# in the file named on the left side of the :
# and the CFLAGS macro is defined as above.
# the $< is the first item in the dependencies list, 
# $^ : is the right-hand side of the rule, i.e., the dependencies.
CC = gcc
CFLAGS = -Wall -Wextra -O2
TARGET = doublelinkedlist
SRC = doublelinkedlist.c challenge.c
OBJ = doublelinkedlist.o challenge.o

.PHONY: all clean

all: $(TARGET)

# Here we use $^ instead of $< to compile .o files that depend on multiple .c files.
$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) $^ -o $@

# Headers are included by the .c file — you do not compile headers directly.
# use $^ instead of $< to compile .o files that depend on multiple .c files.
challenge.o: challenge.c doublelinkedlist.h
	$(CC) $(CFLAGS) -c $< -o challenge.o

doublelinkedlist.o: doublelinkedlist.c doublelinkedlist.h
	$(CC) $(CFLAGS) -c $< -o doublelinkedlist.o

clean:
	rm -f $(TARGET) $(OBJ)
