// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c0d60
// STATUS: MATCH
// DOES: [Audio] Deleting destructor of the class with the vtable 00f646d8 (layer): calls Wwise::Layer_dtor (009c08c0); frees the memory of the object if asked to and returns it.

struct Obj {
    unsigned char pad[40];
    Obj();
    virtual ~Obj();
    static void operator delete(void* p, unsigned int sz);
};

Obj::Obj() {}
