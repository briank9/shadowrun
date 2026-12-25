// STATUS: MATCH
// DOES: [Containers] Turns a range into a heap, a step of sorting, when it has more than one entry.
void __cdecl Helper_005c3300(int a, int b, int c, int d, int e);
// FUNCTION: 005c3300
void __cdecl Range_005c3300(int a, int b, int c) { if (((b - a) & -4) > 4) Helper_005c3300(a, b, c, 0, 0); }
