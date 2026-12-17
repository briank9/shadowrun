// STATUS: MATCH
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void Imp(int a, int b, int c, void* d);
void Cb();
void F(int a, int b) { Imp(a, b, 12, (void*)Cb); }
// FUNCTION: 0063c860
