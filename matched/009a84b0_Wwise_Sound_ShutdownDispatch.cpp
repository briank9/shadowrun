// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a84b0
// STATUS: MATCH
// DOES: [Audio] Deleting destructor of the class with the vtable 00f63474 (event and action): calls Wwise::Event_dtor (009a8140); frees the memory of the object if asked to and returns it.

struct Obj {
    unsigned char pad[24];
    Obj();
    virtual ~Obj();
    static void operator delete(void* p, unsigned int sz);
};

Obj::Obj() {}
