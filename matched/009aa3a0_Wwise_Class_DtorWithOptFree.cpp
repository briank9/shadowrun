// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009aa3a0
// STATUS: MATCH
// DOES: [Audio] Deleting destructor of the class with the vtable 00f63534: calls Wwise::Source_dtor (009aa2e0); frees the memory of the object if asked to and returns it.

struct Obj {
    unsigned char pad[48];
    Obj();
    virtual ~Obj();
    static void operator delete(void* p, unsigned int sz);
};

Obj::Obj() {}
