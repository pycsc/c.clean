/* ************************************************************************** */
/*                                                                            */
/*                                                           +#               */
/*    in_memory_user_repository.h                           +##               */
/*                                                        +###+               */
/*    By: lucas <lucas@tsiaraso.com>                   +########+             */
/*                                                         +###+              */
/*    Created: 2025/03/08 00:31:59 by lucas                  ##+              */
/*    Updated: 2025/03/08 00:31:59 by lucas                  #+               */
/*                                                                            */
/* ************************************************************************** */

#ifndef IN_MEMORY_USER_REPOSITORY_H
#define IN_MEMORY_USER_REPOSITORY_H

#include "../interfaces/user_repository.h"

typedef struct
{
    UserRepository base;
    User users[10];
    int count;
} InMemoryUserRepository;

void in_memory_user_repository_init(InMemoryUserRepository *repository);

#endif
