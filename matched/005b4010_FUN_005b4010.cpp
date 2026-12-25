// STATUS: MATCH
// DOES: [Containers] Turns a range into a heap, a step of sorting, when it has more than one entry.
void __cdecl Helper_005b4010(int a, int b, int c, int d, int e);
// FUNCTION: 005b4010
void __cdecl Range_005b4010(int a, int b, int c) { if (((b - a) & -4) > 4) Helper_005b4010(a, b, c, 0, 0); }
