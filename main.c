// Copyright 2024 © Quincy Mattor and Christopher Jimenez. ALL RIGHTS RESERVED

#include "headers/code_gen.h"
#include "headers/type_check.h"
#include "parser.tab.h"
#include <stdio.h>
#include <stdlib.h>

extern int yylex();
extern int yyparse();
extern int yyerror(char *str);
extern t_file *tree;

int main(void) {
  if (yyparse()) {
    printf("parse failure\n");
    return BAD;
  }
  if (!type_check(tree)) {
    printf("Type checking failure\n");
    return BAD;
  }
  code_gen(tree);
  return 0;
}
