// STATUS: MATCH
// FLAGS: /O2 /Gy /fp:fast
// DOES: [Math] Returns 20 times the decimal logarithm of a number.
// NAME: LinearToDecibel_009c1320
#include <math.h>

// .rdata constant at 0x00f1bd40 is 20.0 (bytes 00 00 00 00 00 00 34 40).
extern const double g_wwise_scale_f1bd40;

// FUNCTION: 009c1320
double Wwise_FUN_009c1320(double x) {
    return log10(x) * g_wwise_scale_f1bd40;
}
