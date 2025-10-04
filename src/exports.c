#define STRICT_R_HEADERS
#define R_NO_REMAP
#include <Rinternals.h>

#include <quickjs.h>

static JSRuntime* rjs_runtime = NULL;

void rjs_c_init(void)
{
    rjs_runtime = JS_NewRuntime();
}

void R_init_rjs(DllInfo* dll)
{
    R_registerRoutines(dll, NULL, NULL, NULL, NULL);
    R_useDynamicSymbols(dll, FALSE);
    rjs_c_init();
}

void rjs_c_deinit(void)
{
    if (rjs_runtime != NULL) {
        JS_FreeRuntime(rjs_runtime);
        rjs_runtime = NULL;
    }
}

void R_unload_rjs(DllInfo* dll)
{
    rjs_c_deinit();
}
