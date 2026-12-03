# **************************************************************************** #
#                                   CONFIG                                     #
# **************************************************************************** #

NAME		= form

CC			= c++

CFLAGS		= -Wall -Wextra -Werror -std=c++98

# **************************************************************************** #
#                                   SOURCES                                    #
# **************************************************************************** #

OBJ_DIR = objs/

SRCS = main.cpp Bureaucrat.cpp AForm.cpp ShrubberyCreationForm.cpp\
	   RobotomyRequestForm.cpp PresidentialPardonForm.cpp\
	   Intern.cpp utils/utils.cpp

# **************************************************************************** #
#                                   COMPIL                                    #
# **************************************************************************** #

OBJS = $(SRCS:%.cpp=$(OBJ_DIR)%.o)

all : $(NAME)

$(NAME) : $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

$(OBJ_DIR)%.o : %.cpp
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

clean :
	rm -rf $(OBJ_DIR)
	rm -f *_shrubbery

fclean : clean
	rm -f $(NAME)

re : fclean all

.PHONY : clean fclean all re