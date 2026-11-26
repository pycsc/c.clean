/* ************************************************************************** */
/*                                                                            */
/*                                                            +#              */
/*   todo_handler.h                                         +##               */
/*                                                         +###+              */
/*   By: lucas <lucas@tsiaraso.com>                      +########+           */
/*                                                           +###+            */
/*   Created: 2026/03/12 12:36:48 by lucas                   ##+              */
/*   Updated: 2026/11/26 14:00:30 by lucas                  #+                */
/*                                                                            */
/* ************************************************************************** */

#ifndef TODO_HANDLER_H
#define TODO_HANDLER_H

#include "http_server.h"
#include "usecases/todo_usecase.h"

void  json_todo(char *buf, int sz, const Todo *t);
char *parse_title(const char *body, char *out, int sz);
void  handle_item(TodoUseCase *uc, const HttpRequest *req, int id);
void  handle_request(TodoUseCase *uc, const HttpRequest *req);

#endif
