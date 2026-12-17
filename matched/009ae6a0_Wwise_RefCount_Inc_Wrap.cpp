// STATUS: MATCH
// FUNCTION: 0x009ae6a0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct RefObj { void AddRef(); };
struct SmartPtr {
    RefObj* ptr;
    SmartPtr(RefObj* p);
};
SmartPtr::SmartPtr(RefObj* p) : ptr(p) {
    if (p) p->AddRef();
}
