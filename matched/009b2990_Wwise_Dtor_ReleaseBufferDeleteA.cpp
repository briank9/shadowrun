// STATUS: MATCH
// FUNCTION: 0x009b2990
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Deleting destructor of the class with the vtable 00f63b40 (parent node): calls Wwise::ParentNode_dtor (009b2930); frees the memory of the object if asked to and returns it.

struct Obj {
    char pad[0xa8];
    Obj();
    virtual ~Obj();
    static void operator delete(void* p, unsigned int sz);
};
Obj::Obj() {}
