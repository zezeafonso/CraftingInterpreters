#The -c flag says to generate the object file, 
# the -o $@ says to put the output of the compilation 
# in the file named on the left side of the :, the $< is the 
# first item in the dependencies list, 
# and the CFLAGS macro is defined as above.
# $^ : is the right-hand side of the rule, i.e., the dependencies.
CC = gcc
CFLAGS = -Wall -Wextra -O2
TARGET = HelloC
SRC = HelloC.c
OBJ = helloC.o

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $@ $^

%.o: %.c
	$(CC) $(CFLAGS) -c $^ -o $@

clean:
	rm -f $(TARGET) $(OBJ)
