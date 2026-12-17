// STATUS: MATCH
// Virtual stdcall forward through vtable slot 0x48 with (this, a, b); same shape as Wrap_VCall4C (slot 0x4c).
struct Wrap_005308b0 {
    void** vptr;
    void Wrap_VCall48(int a, int b);
};
// FUNCTION: 005308b0
void Wrap_005308b0::Wrap_VCall48(int a, int b)
{
    ((void (__stdcall *)(void*, int, int))vptr[0x48 / 4])(this, a, b);
}
