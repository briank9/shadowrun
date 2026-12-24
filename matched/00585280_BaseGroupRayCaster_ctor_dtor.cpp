// FUNCTION: 00585280
// STATUS: MATCH
// DOES: [Physics] Destroys a group of rays.
// NAME: Havok::GroupRayCaster::~GroupRayCaster

extern char g_00f29d64[];
extern "C" void __stdcall Mem_Free(void* p, void* heap);
extern void* g_heap; // 0x11e86d8

struct Child {
    void** vftable;
};

struct Base {
    void** vftable;
    int unk4;
    void* buf;
    ~Base() {
        vftable = (void**)g_00f29d64;
        if (buf) {
            Mem_Free(buf, g_heap);
        }
    }
};

struct Derived : Base {
    int unkC;
    Child* ptr;
    ~Derived();
};

Derived::~Derived() {
    Child* c = ptr;
    if (c) {
        int* hdr = (int*)((char*)c - 0x10);
        if (*hdr != 0) {
            typedef void (__thiscall *Fn)(Child*, int);
            ((Fn)c->vftable[1])(c, 3);
        } else {
            Mem_Free(hdr, g_heap);
        }
    }
}
