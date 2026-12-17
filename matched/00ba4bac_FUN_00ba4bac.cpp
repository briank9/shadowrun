// FLAGS: /O1 /Gy
// STATUS: MATCH
struct Buf_00ba4bac { void Free(int n); };
// FUNCTION: 00ba4bac
void __stdcall Free_00ba4bac(Buf_00ba4bac* p, int n) { if (p) p->Free(n); }
