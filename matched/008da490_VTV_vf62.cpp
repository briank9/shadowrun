// STATUS: 86.7% register choice: original calls through edx, ours picks ecx for the fn pointer (tried several vtable-load forms)
// FUNCTION: 0x008da490
struct VTV {
    int vptr;
    void vf62();
};

void VTV::vf62()
{
    int vt = *(int*)this;
    ((void (__stdcall *)(int, int))(*(int*)(vt + 0xdc)))(4, 0);
}
