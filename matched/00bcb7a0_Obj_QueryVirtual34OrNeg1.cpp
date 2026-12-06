// STATUS: 0% not attempted
typedef int (__stdcall *VFn)(void*);

struct QueryHolder {
    char pad_0[4];
    void* obj;  // +0x4
    int Obj_QueryVirtual34OrNeg1();
};

// FUNCTION: 00bcb7a0
int QueryHolder::Obj_QueryVirtual34OrNeg1() {
    if (obj == 0) return -1;
    VFn fn = (VFn)(*(void***)obj)[13];
    return fn(obj);
}
