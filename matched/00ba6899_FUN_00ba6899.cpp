// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Creates a prepared figure from a list of curve points.
// NAME: XuiCreateShapeFromPoints
extern void* __stdcall Allocate(unsigned);
extern void __stdcall Free(void*);
struct Object {
    char reserved[60];
    Object();
    ~Object();
    void* operator new(unsigned size) { return Allocate(size); }
    void operator delete(void* p) { Free(p); }
    int Init(void*, void*, unsigned);
};

// FUNCTION: 00ba6899
int __stdcall CreateChecked(void* first, void* second, unsigned flags, Object** out) {
    Object* object = new Object;
    if (!object)
        return 0x8007000e;
    int result = object->Init(second, first, flags);
    if (result < 0) {
        delete object;
        return result;
    }
    *out = object;
    return 0;
}
