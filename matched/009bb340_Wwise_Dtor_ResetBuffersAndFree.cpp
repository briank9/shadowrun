// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009bb340
// STATUS: MATCH
// DOES: [Audio] Deleting destructor of the class with the vtable 00f64528: calls Wwise::Node_dtor (009bad10); frees the memory of the object if asked to and returns it.

struct Obj {
    unsigned char pad[96];
    Obj();
    virtual ~Obj();
    static void operator delete(void* p, unsigned int sz);
};

Obj::Obj() {}
