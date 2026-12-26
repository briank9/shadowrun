// STATUS: MATCH
// FUNCTION: 0x009ae6a0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores the argument at +0x00 of the object; if the argument is not zero, calls Wwise_w_InterlockedIncrement (009a9980) on the argument; then returns the object.

struct RefObj { void AddRef(); };
struct SmartPtr {
    RefObj* ptr;
    SmartPtr(RefObj* p);
};
SmartPtr::SmartPtr(RefObj* p) : ptr(p) {
    if (p) p->AddRef();
}
