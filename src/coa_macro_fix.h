#pragma once
// Pre-include limits.h so the macro is defined before CoaMindLegends.h is parsed, then undefine it
#include <climits>
#if defined(__linux__)
#include <linux/limits.h>
#endif

#ifdef NAME_MAX
#undef NAME_MAX
#endif
