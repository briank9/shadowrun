// STATUS: 50.0% cdecl wrapper; cl reuses the param slots for the pushed args (original pushes a5, a4, count, 0, first in order); /O1 and temp variants tried, no change
// FLAGS: /O2 /Gy
void G5b3c00(const int* a, int b, int c, int d, int e);
// FUNCTION: 005b3ca0
void Wrap5b3ca0(const int* first, const int* last, int* out, int a4, int a5) { *out = *first; G5b3c00(first, 0, last - first, a4, a5); }
