// STATUS: 90.8% Virtual slot loaded before stack teardown instead of after
struct Object;
typedef int (__thiscall *Getter)(Object*);
struct Object { Getter* vtable; };
struct HandleEntry { Object* object; unsigned tag; };
extern HandleEntry g_handleTable[];

__forceinline Object* Resolve(const unsigned* handle) {
    volatile HandleEntry* entry = &g_handleTable[*handle & 0xffff];
    Object* object = entry->object;
    unsigned tag = entry->tag;
    unsigned key = *handle;
    volatile HandleEntry copy;
    copy.object = object;
    copy.tag = tag;
    unsigned __int64 a = copy.tag;
    unsigned __int64 b = key;
    return a == b ? copy.object : 0;
}

namespace Elemental {
struct Child { unsigned handle; float minDistance, maxDistance; };
struct LOD {
    char reserved[0x70];
    Child* children;
    int vf11();
};

// FUNCTION: 00571850
int LOD::vf11() {
    Object* object = Resolve(&children[0].handle);
    Getter func = object->vtable[17];
    return func(object);
}
}
