#include "rjs.h"
#include "rjs_runtime.h"

static R_CallMethodDef CallEntries[] = {
    { "rjs_c_version", (DL_FUNC)rjs_c_version, 0 },
    { "rjs_c_context", (DL_FUNC)rjs_c_context, 0 },
    { NULL, NULL, 0 }
};

void R_init_rjs(DllInfo* dll)
{
    R_registerRoutines(dll, NULL, CallEntries, NULL, NULL);
    R_useDynamicSymbols(dll, FALSE);
    rjs_c_init();
}

void R_unload_rjs(DllInfo* dll)
{
    rjs_c_deinit();
}
