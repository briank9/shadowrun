// STATUS: 0.0% original is a bare int3 (1 byte, no ret); __debugbreak() emits int3 + ret
// DOES: [Debug] Stops in the debugger: a single breakpoint instruction.
// FUNCTION: 005f006e
#include <intrin.h>
void __break(void) { __debugbreak(); }
