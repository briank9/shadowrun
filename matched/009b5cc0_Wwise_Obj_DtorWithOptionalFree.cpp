// STATUS: MATCH
// FUNCTION: 0x009b5cc0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Deleting destructor of the class with the vtable 00f64190 (bus): calls Wwise::Bus_dtor (009b5ad0); frees the memory of the object if asked to and returns it.

struct Obj {
    char pad[0xb8];
    Obj();
    virtual ~Obj();
    static void operator delete(void* p, unsigned int sz);
};
Obj::Obj() {}
