// STATUS: 60.9% pow(10, x*0.05) (dB to linear). Original loads the base 10.0 BEFORE x and tail-jumps through
// the msvcr80 import thunk (0x989cd8 -> [0x198b600]); ours loads x*K first, then 10 + fxch. Order not found.
// FUNCTION: 009c1300
#include <math.h>
extern const double g_ten;   // 10.0 at .rdata 0xf0ee18
extern const double g_db;    // 0.05 at .rdata 0xf646f0
double F_009c1300(double x)
{
    return pow(g_ten, x * g_db);
}
