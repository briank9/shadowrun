// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Creates a brush of one colour.
// NAME: XuiCreateSolidBrush
#include <new>

struct Object {
    virtual void Release();
    int references;
    int id;
    void* handle;
    Object() : references(1), id(0) {}
};
extern void* __stdcall Allocate(unsigned);
extern int __stdcall NextId();

// FUNCTION: 00ba5f43
int __stdcall Com_CreateObjectWithRef(void* handle, Object** out) {
    *out = 0;
    Object* object = new (Allocate(sizeof(Object))) Object;
    if (!object)
        return 0x8007000e;
    object->handle = handle;
    object->id = NextId();
    *out = object;
    return 0;
}
