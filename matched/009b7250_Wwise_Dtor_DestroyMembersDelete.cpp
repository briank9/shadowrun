// STATUS: MATCH
// FUNCTION: 0x009b7250
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Deleting destructor of the class with the vtable 00f642d0: calls Obj_DestroyMembers (009b7280); frees the memory of the object if asked to and returns it.

struct Obj {
    char pad[0x84];
    Obj();
    virtual ~Obj();
    static void operator delete(void* p, unsigned int sz);
};
Obj::Obj() {}
