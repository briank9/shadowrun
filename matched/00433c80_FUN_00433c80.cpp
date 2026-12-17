// STATUS: MATCH (abs via <stdlib.h> intrinsic: cdq form)
#include <stdlib.h>
#pragma intrinsic(abs)

// FUNCTION: 00433c80
int FUN_00433c80(int x) {
    return abs(x);
}
