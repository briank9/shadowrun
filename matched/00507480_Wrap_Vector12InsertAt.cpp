// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// STATUS: 28.9% stdcall wrapper calls thiscall Vector12 insert (ecx never set, 16-byte args); register picks for n and the 3rd field differ (ecx/edx/eax)
struct Rec12 { int v[3]; };
struct Vec12 { void InsertAt(int n, Rec12 r); };
// FUNCTION: 00507480
void __stdcall Wrap_Vector12InsertAt(int n) {
  Rec12 r;
  Vec12* p;
  p->InsertAt(n, r);
}
