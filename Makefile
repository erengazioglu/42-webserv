NAME		:= webserv

CXXFLAGS	:= -Wall -Wextra -Werror -std=c++98
CPPFLAGS	:= -Iinclude -MMD -MP

SRC_DIR		:= src
OBJ_DIR		:= obj

SRCS		:= main.cpp \
			   shared/ServerConfig.cpp \
			   shared/LocationConfig.cpp \
			   app/ConfigParser.cpp \
			   app/HttpRequest.cpp \
			   app/HttpResponse.cpp \
			   app/Router.cpp \
			   network/Server.cpp \
			   network/Client.cpp \
			   network/ServerManager.cpp \
			   network/CgiHandler.cpp \
			   utils/Utils.cpp

OBJS		:= $(addprefix $(OBJ_DIR)/, $(SRCS:.cpp=.o))
DEPS		:= $(OBJS:.o=.d)

all: $(NAME)

$(NAME): $(OBJS)
	c++ $(CXXFLAGS) $(OBJS) -o $(NAME)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.cpp
	@mkdir -p $(dir $@)
	c++ $(CXXFLAGS) $(CPPFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -f $(NAME)

re: fclean all

-include $(DEPS)

.PHONY: all clean fclean re
