#include "rjs_runtime.h"

static JSRuntime* rjs_runtime = NULL;

void rjs_c_init(void)
{
    rjs_runtime = JS_NewRuntime();
}

void rjs_c_deinit(void)
{
    if (rjs_runtime != NULL) {
        JS_FreeRuntime(rjs_runtime);
        rjs_runtime = NULL;
    }
}

JSRuntime* rjs_c_runtime(void) {
    return rjs_runtime;
}
