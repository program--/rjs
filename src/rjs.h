#pragma once

#define R_NO_REMAP
#include <Rinternals.h>

SEXP rjs_c_version(void);

SEXP rjs_c_context(void);
void rjs_c_context_free(SEXP ctx);
