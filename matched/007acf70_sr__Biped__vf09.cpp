// STATUS: 64.7% Null check loads the object pointer into edx and tests it instead of comparing the stack slot directly with ebx
struct S { int d; };
struct X { char pad_0[0x224]; S s; };
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
struct Handle { unsigned h; X* Fetch(); };
namespace sr {
struct Biped {
    char pad_0[0x9a8];
    S s9a8;
    char pad_9ac[0xf90 - 0x9ac];
    Handle hnd;
    S* vf09();
};
// FUNCTION: 007acf70
S* Biped::vf09()
{
    Handle* handle = &hnd;
    volatile HandleEntry* p = &g_HandleTable[handle->h & 0xffff];
    Obj* obj = p->obj;
    unsigned tag = p->tag;
    volatile HandleEntry entry;
    entry.obj = obj;
    unsigned h = handle->h;
    entry.tag = tag;
    unsigned __int64 a = entry.tag;
    unsigned __int64 b = h;
    if (a == b && entry.obj)
        return &handle->Fetch()->s;
    return &s9a8;
}
}
