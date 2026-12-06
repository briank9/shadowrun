// STATUS: MATCH
struct Wrap {
    void** vptr;
    void Wrap_VirtualCall38(int a, int b);
};
// FUNCTION: 00530850
void Wrap::Wrap_VirtualCall38(int a, int b)
{
    ((void (__stdcall *)(void*, int, int))vptr[0x38 / 4])(this, a, b);
}
