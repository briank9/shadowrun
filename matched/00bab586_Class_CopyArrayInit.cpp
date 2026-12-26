// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Fills an entry of the texture cache for a colour gradient: copy of the colours, hash and texture.
// NAME: XuiTextureCacheEntry_InitGradient
#include <string.h>
extern void* __stdcall allocate(unsigned);
struct Pair { int a, b; };
struct Resource {
    struct Vtable {
        void* pad;
        int (__stdcall *addRef)(Resource*);
    } *vtable;
};
struct Object {
    int data, id, active, limit, ready;
    char pad[0x14];
    Resource* resource;
    int reserved;
    unsigned size;
    Pair* items;
    int flags;
    int init(unsigned, const Pair*, int, Resource*, int);
};

// FUNCTION: 00bab586
int Object::init(unsigned n, const Pair* source, int key, Resource* owner, int options) {
    unsigned bytes = n * sizeof(Pair);
    items = (Pair*)allocate(bytes);
    if (!items) return 0x8007000e;
    memcpy(items, source, bytes);
    size = n;
    id = key;
    resource = owner;
    owner->vtable->addRef(owner);
    ready = 1;
    limit = 0x80;
    flags = options;
    active = 1;
    return 0;
}
