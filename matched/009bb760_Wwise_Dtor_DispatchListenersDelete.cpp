// STATUS: MATCH
// FUNCTION: 0x009bb760
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Deleting destructor of the class with the vtable 00f6464c: calls Wwise::GameObj_dtor (009bb700); frees the memory of the object if asked to and returns it.

struct Obj {
    char pad[0xd4];
    Obj();
    virtual ~Obj();
    static void operator delete(void* p, unsigned int sz);
};
Obj::Obj() {}
