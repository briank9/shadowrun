// STATUS: 29.0% original keeps this in eax and P1 in ecx; ref/local/branch-order variants did not flip it
// FLAGS: /O2 /Gy /EHsc
struct Mk { int pad; int type; };
void __stdcall A_65d6a0(void* self, int k);
void __stdcall B_65d700(void* self, int k);
struct Foo { void Dispatch(Mk* p); };
// FUNCTION: 0073fdf0
void Foo::Dispatch(Mk* p) { if (p->type == 2) A_65d6a0(this, 3); else B_65d700(this, 3); }
