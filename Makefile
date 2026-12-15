#-PATH FILES-#
SRC_DIR			= src
OBJ_DIR			= obj

SRCS			= $(wildcard src/*.cpp)
				
SRC				= $(SRCS)
OBJS			= $(SRC:$(SRC_DIR)/%.cpp=$(OBJ_DIR)/%.o)
D_OBJS			= mkdir -p $(@D)

# -LIBS- #

RAYLIB_DIR = lib/raylib
RAYLIB     = $(RAYLIB_DIR)/src/libraylib.so


#-UTILS-#

CC 				= g++
CFLAGS 			= -Wall -Wextra -Werror -g
RM 				= rm -f
RMR				= rm -rf
NAME			= nibbler

#-RULES-#

all: $(RAYLIB) $(NAME)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.cpp
				@mkdir -p $(@D)
				$(CC) -I include $(CFLAGS) -c -o $@ $<

$(NAME): 		$(OBJS)
				@$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

$(RAYLIB_DIR):
				@git clone --depth 1 https://github.com/raysan5/raylib.git $(RAYLIB_DIR)
				echo "Raylib downloading..."

$(RAYLIB): $(RAYLIB_DIR)
				make -C $(RAYLIB_DIR)/src/ RAYLIPLATFORM=PLATFORM_DESKTOP RAYLIB_LIBTYPE=SHARED
				echo "Raylib building..."
clean:
				@$(RMR) $(OBJ_DIR)

fclean:         clean
				@$(RM) $(NAME)
				@$(RMR) lib


re:				fclean all

.PHONY : 		all clean fclean re bonus