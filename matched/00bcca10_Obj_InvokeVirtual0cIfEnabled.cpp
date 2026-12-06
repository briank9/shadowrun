// STATUS: 88.6% the vtable slot call is right; registers differ (ours loads the slot fn into edx and the buffer into ecx, the original uses eax for fn and edx for buf) and the jne branch target differs
struct VT {
    void* s0;
    void* s1;
    void* s2;
    void (__stdcall* slot3)(int x, int* out);
};
struct Obj {
    VT* vt;
    int f_4;
    int Obj_InvokeVirtual0cIfEnabled();
};

// FUNCTION: 00bcca10
int Obj::Obj_InvokeVirtual0cIfEnabled() {
    if (f_4 == 0)
        return 0;
    int buf[8];
    void (__stdcall* fn)(int x, int* out) = vt->slot3;
    fn(0, buf);
    return buf[0];
}
