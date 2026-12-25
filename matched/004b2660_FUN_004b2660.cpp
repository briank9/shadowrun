// STATUS: MATCH
// NAME: Math_FmodFloat
// DOES: [Math] Returns the remainder of a division of two floats.
#include <math.h>
// FUNCTION: 004b2660
float __cdecl F_004b2660(float a, float b) { return (float)fmod(a, b); }
