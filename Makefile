CC = gcc
CFLAGS = -std=c23 -Wall -Wextra -g -O0

PROGRAMS = $(patsubst src/%.c,bin/%,$(wildcard src/*.c))

LIB_C = $(wildcard src/lib/*.c)
LIB_ASM = $(wildcard src/lib/*.s)

LIB_OBJS = $(patsubst src/lib/%.c,obj/%.o,$(LIB_C)) \
           $(patsubst src/lib/%.s,obj/%.o,$(LIB_ASM))

.PHONY: all clean
.SECONDARY: $(LIB_OBJS)

all: $(PROGRAMS)

obj/%.o: src/lib/%.c
	@mkdir -p obj
	$(CC) $(CFLAGS) -c $< -o $@

obj/%.o: src/lib/%.s
	@mkdir -p obj
	$(CC) -g -c $< -o $@

bin/%: src/%.c $(LIB_OBJS)
	@mkdir -p bin
	$(CC) $(CFLAGS) $^ -o $@

clean:
	rm -rf bin obj
