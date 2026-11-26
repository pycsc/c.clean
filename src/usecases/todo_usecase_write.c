/* ************************************************************************** */
/*                                                                            */
/*                                                            +#              */
/*   todo_usecase_write.c                                   +##               */
/*                                                         +###+              */
/*   By: lucas <lucas@tsiaraso.com>                      +########+           */
/*                                                           +###+            */
/*   Created: 2026/03/12 12:36:48 by lucas                   ##+              */
/*   Updated: 2026/11/26 14:00:30 by lucas                  #+                */
/*                                                                            */
/* ************************************************************************** */

#include "todo_usecase.h"

Todo *uc_update(TodoUseCase *uc, int id,
                const char *title, int done) {
    return uc->repo->update(uc->repo, id, title, done);
}

int uc_delete(TodoUseCase *uc, int id) {
    return uc->repo->delete(uc->repo, id);
}
