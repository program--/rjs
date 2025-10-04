#include "rjs.h"
#include "rjs_runtime.h"

SEXP rjs_c_version(void)
{
    return Rf_ScalarString(Rf_mkCharCE(JS_GetVersion(), CE_UTF8));
}

SEXP rjs_c_context(void)
{
    JSContext* ctx = JS_NewContext(rjs_c_runtime());
    SEXP ptr = Rf_protect(R_MakeExternalPtr(ctx, R_NilValue, R_NilValue));
    R_RegisterCFinalizerEx(ptr, rjs_c_context_free, TRUE);
    Rf_unprotect(1);
    return ptr;
}

void rjs_c_context_free(SEXP ctx)
{
    JS_FreeContext(R_ExternalPtrAddr(ctx));
}
