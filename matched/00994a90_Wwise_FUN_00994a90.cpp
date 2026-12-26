// STATUS: MATCH
// ADDRESS: 0x00994a90
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes a pointer refer to another continuation list and counts the references of both; counting up for the new one can be left out.
// NAME: Wwise::ContinuationPtr_Set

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
