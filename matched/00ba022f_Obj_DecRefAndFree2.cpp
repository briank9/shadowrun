// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Drops one owner of a package stream; the last one lets go of the package and frees the stream.
// NAME: XuiPackageStream_Release
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
void __stdcall SafeFree_Object(void*);
extern void* g_baseVtable[];

struct Interface {
    virtual long __stdcall AddRef();
    virtual long __stdcall Release();
    void Detach(void*);
};
struct Object {
    void** vptr;
    Interface* owner;
    char pad[0x10];
    long refs;
    Interface* child;
};

// FUNCTION: 00ba022f
long __stdcall Obj_DecRefAndFree2(Object* obj)
{
    long refs = InterlockedDecrement(&obj->refs);
    if (refs == 0) {
        if (obj->child) {
            obj->child->Detach(0);
            obj->child->Release();
            obj->child = 0;
        }
        if (obj->owner) {
            obj->owner->Release();
            obj->owner = 0;
        }
        obj->vptr = g_baseVtable;
        SafeFree_Object(obj);
        return 0;
    }
    return refs;
}
