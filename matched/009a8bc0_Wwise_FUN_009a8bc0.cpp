// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes a pointer refer to the same continuation list as another one and counts the references of both.
// NAME: Wwise::ContinuationPtr_Assign_009a8bc0
struct Ref {
    void AddRef();
    void Release();
};
struct Ptr {
    Ref* p;
    Ptr& Wwise_FUN_009a8bc0(const Ptr& rhs);
};

// FUNCTION: 009a8bc0
Ptr& Ptr::Wwise_FUN_009a8bc0(const Ptr& rhs) {
    Ref* n = rhs.p;
    if (n) n->AddRef();
    if (p) p->Release();
    p = n;
    return *this;
}
