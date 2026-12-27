#ifndef PL_ENTRY_H_51808902
#define PL_ENTRY_H_51808902

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "anythingllm-2026-e3170218"
#define PL_VER "1.21.0"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
