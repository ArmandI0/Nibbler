NAME     = ../lib_raylib.so
CC       = g++
CFLAGS   = -Wall -Wextra -Werror -fPIC -g

SRCS     = $(wildcard src/*.cpp)
OBJS     = $(SRCS:src/%.cpp=obj/%.o)

RAYLIB_DIR = vendor
RAYLIB_A   = $(RAYLIB_DIR)/src/libraylib.a

all: $(NAME)

$(NAME): $(RAYLIB_A) $(OBJS)
	$(CC) -shared $(OBJS) $(RAYLIB_A) -o $(NAME) -lGL -lm -lpthread -ldl -lrt -lX11

obj/%.o: src/%.cpp
	@mkdir -p $(@D)
	$(CC) -I ../../include -I $(RAYLIB_DIR)/src $(CFLAGS) -c -o $@ $<

$(RAYLIB_A):
	@if [ ! -d "$(RAYLIB_DIR)" ]; then \
		git clone --depth 1 https://github.com/raysan5/raylib.git $(RAYLIB_DIR); \
	fi
	$(MAKE) -C $(RAYLIB_DIR)/src PLATFORM=PLATFORM_DESKTOP RAYLIB_LIBTYPE=STATIC CC="gcc -fPIC"

clean:
	rm -rf obj

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re