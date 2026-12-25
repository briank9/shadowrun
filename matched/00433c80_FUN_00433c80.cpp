// STATUS: MATCH (abs via <stdlib.h> intrinsic: cdq form)
// NAME: Math_AbsInt
// DOES: [Math] Returns a whole number without its sign.
#include <stdlib.h>
#pragma intrinsic(abs)

// FUNCTION: 00433c80
int FUN_00433c80(int x) {
    return abs(x);
}
