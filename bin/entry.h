#ifndef PL_ENTRY_H_03D3902C
#define PL_ENTRY_H_03D3902C

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "page-assist-2026-3378bf84"
#define PL_VER "1.5.98"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
