// STATUS: MATCH
// FUNCTION: 0x009b8dd0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Deleting destructor of the class with the vtable 00f642e0: calls Wwise::NodeWithObjectData_dtor (009b8430); frees the memory of the object if asked to and returns it.

struct Obj {
    char pad[0x9c];
    Obj();
    virtual ~Obj();
    static void operator delete(void* p, unsigned int sz);
};
Obj::Obj() {}
