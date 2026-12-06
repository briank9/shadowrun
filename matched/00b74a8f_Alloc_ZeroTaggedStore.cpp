// FLAGS: /O1 /Gy
// STATUS: 23.5% register inputs (this in eax, dst in ebx, size in edi for w_memset) not reproduced; stand-in callee
// FUNCTION: 00b74a8f
struct TagObj {
    void InitTag14WithParam(int tag);
};

void __cdecl w_memset_regs();   // stand-in: real callee uses eax=dst, edi=size

void __stdcall Alloc_ZeroTaggedStore(unsigned* out, unsigned v)
{
    TagObj* self = 0;
    self->InitTag14WithParam(0x12);
    w_memset_regs();
    *out = v;
}
