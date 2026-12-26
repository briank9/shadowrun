// STATUS: MATCH
// FUNCTION: 0x009be270
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Deleting destructor of the class with the vtable 00f6466c: calls Wwise::PBI_dtor (009bde20); frees the memory of the object if asked to and returns it.

struct Obj {
    char pad[0x144];
    Obj();
    virtual ~Obj();
    static void operator delete(void* p, unsigned int sz);
};
Obj::Obj() {}
