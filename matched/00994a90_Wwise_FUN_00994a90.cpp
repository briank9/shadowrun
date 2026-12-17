// STATUS: MATCH
// ADDRESS: 0x00994a90
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Obj {
    void AddRef();
    void Release();
};

struct SmartPtr {
    Obj* ptr;
    void Wwise_FUN_00994a90(Obj* p, bool bAddRef);
};

// FUNCTION: 0x00994a90
void SmartPtr::Wwise_FUN_00994a90(Obj* p, bool bAddRef) {
    if (p && bAddRef)
        p->AddRef();
    if (ptr)
        ptr->Release();
    ptr = p;
}
