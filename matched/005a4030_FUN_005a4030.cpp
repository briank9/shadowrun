// STATUS: 80.6% original loads a before b-a and spills into the first arg slot; ours spills into the second
// FLAGS: /O2 /Gy /EHsc
// random-in-range: a + Rand() % (b - a), converted to float with an x87 fild (no SSE2).
int __cdecl Rand_005a4030();

// FUNCTION: 005a4030
float Range_005a4030(int a, int b) { return (float)(a + Rand_005a4030() % (b - a)); }
