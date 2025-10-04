#pragma once

#include <quickjs.h>

JSRuntime* rjs_c_runtime(void);
void rjs_c_init(void);
void rjs_c_deinit(void);
