#-PATH FILES-#
SRC_DIR			= src
OBJ_DIR			= obj

SRCS			= $(wildcard src/*.cpp libs/src/*.cpp) \

				
SRC				= $(SRCS)
OBJS			= $(SRC:$(SRC_DIR)/%.cpp=$(OBJ_DIR)/%.o)
D_OBJS			= mkdir -p $(@D)

# -LIBS- #

RAYLIB_DIR 		= libs/raylib
RAYLIB 			= libs/lib_raylib.so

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

$(RAYLIB):
				$(MAKE) -C $(RAYLIB_DIR)

clean:
				@$(RMR) $(OBJ_DIR)

fclean:         clean
				@$(RM) $(NAME)
				@$(RMR) lib


re:				fclean all

.PHONY : 		all clean fclean re bonus