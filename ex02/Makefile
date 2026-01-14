# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jopedro- <jopedro-@student.42porto.com>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/13 18:28:04 by jopedro-          #+#    #+#              #
#    Updated: 2026/01/13 18:29:18 by jopedro-         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

#==============================================================================#
#                                     names                                    #
#==============================================================================#
name = Animal

_success 		= [$(grn)success$(d)]
_info 			= [$(blu)info$(d)]
_norm 			= [$(mag)norminette$(d)]
_norm_success 	= $(grn)=== ok:$(d)
_norm_info 		= $(blu)file no:$(d)
_norm_err 		= $(red)=== ko:$(d)
_sep 			= =====================

#==============================================================================#
#                                    paths                                     #
#==============================================================================#
src_path		= src
build_path		= .build
temp_path		= .temp

src				= $(src_path)/Animal.cpp
src				+= $(src_path)/Brain.cpp
src				+= $(src_path)/Cat.cpp
src				+= $(src_path)/Dog.cpp
src				+= $(src_path)/WrongAnimal.cpp
src				+= $(src_path)/WrongCat.cpp
src				+= main.cpp

objs			= $(src:$(src_path)/%.cpp=$(build_path)/%.o)

#==============================================================================#
#                              compiler & flags                                #
#==============================================================================#
cxx			= c++
cxxflags	= -Wall -Werror -Wextra -std=c++98
dflags 		= -g


#==============================================================================#
#                                  rules                                       #
#==============================================================================#
all: $(name)

$(build_path):
	$(mkdir_p) $(build_path)

$(name): $(objs)
	@echo "[$(yel)compiling Animal$(d)]"
	$(cxx) $(cxxflags) $(dflags) $(objs) -o $(name)
	@echo "[$(_success) compiling $(mag)Animal!$(d) $(yel)🖔$(d)]"

$(build_path)/%.o: $(src_path)/%.cpp
	@mkdir -p .build
	@echo -n "$(mag)█$(d)"
	$(cxx) $(cxxflags) $(dflags) -c $< -o $@

-include $(build_path)/*.d

clean:
	@echo "* $(yel)removing $(mag)$(name)$(d) and deps $(yel)object files$(d)"
	rm -rf $(build_path)
	@echo "* $(yel)removing $(cya)$(build_path)$(d) folder & files$(d): $(_success)"

fclean: clean
	rm -f $(name)
	@echo "* $(yel)cleaning executable$(d): $(_success)"

re: fclean all

.phony: all clean fclean re

#==============================================================================#
#                                  utils                                       #
#==============================================================================#
b  		= $(shell tput bold)
bla		= $(shell tput setaf 0)
red		= $(shell tput setaf 1)
grn		= $(shell tput setaf 2)
yel		= $(shell tput setaf 3)
blu		= $(shell tput setaf 4)
mag		= $(shell tput setaf 5)
cya		= $(shell tput setaf 6)
whi		= $(shell tput setaf 7)
d 		= $(shell tput sgr0)
