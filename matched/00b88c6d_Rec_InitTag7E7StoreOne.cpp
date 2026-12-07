// STATUS: 13.5% entry registers (eax = this, ebx = destination pointer, edi = size) and the implicit-register callees (w_memset) are not expressible in plain C++; same blocker as 00b887b5 (Rec_InitTag06StoreTwo). Tag 0x7e7, size 4.
// FLAGS: /O1 /Oy- /Gy
struct Rec { void __thiscall InitWithTag(int tag); };
static __declspec(noinline) void __cdecl w_memset_stub(void) {}

// FUNCTION: 00b88c6d
void __stdcall Rec_InitTag7E7StoreOne(int* p, int v)
{
    Rec* self = (Rec*)0;
    self->InitWithTag(0x7e7);
    w_memset_stub();
    p[0] = v;
}
