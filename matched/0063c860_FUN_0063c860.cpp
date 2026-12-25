// STATUS: MATCH
// DOES: [Core] Sorts an array of 12-byte entries by the value at offset 8, the largest first.
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void Imp(int a, int b, int c, void* d);
void Cb();
void F(int a, int b) { Imp(a, b, 12, (void*)Cb); }
// FUNCTION: 0063c860
