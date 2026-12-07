// STATUS: 13.5% entry registers (eax = this for the thiscall, ebx = destination pointer) are not expressible in plain C++; not matched
// FLAGS: /O1 /Oy- /Gy
struct Blk { void __thiscall Stub_Noop_L(int x); };
static __declspec(noinline) void __stdcall w_memset_stub(int* dst) {}

// FUNCTION: 00b85721
void __stdcall Wrap_InitBlockWithValue(int value)
{
    Blk* self = (Blk*)0;
    self->Stub_Noop_L(0x802);
    w_memset_stub(0);
    *(int*)0 = value;
}
