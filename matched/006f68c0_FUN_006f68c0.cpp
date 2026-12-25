// STATUS: MATCH
// DOES: [Rendering] Part of sorting the list of screen resolutions: arranges a range as a heap when it has more than one entry.
void __cdecl Helper_006f68c0(int a, int b, int c, int d, int e);
// FUNCTION: 006f68c0
void __cdecl Range_006f68c0(int a, int b, int c) { if (((b - a) & -8) > 8) Helper_006f68c0(a, b, c, 0, 0); }
