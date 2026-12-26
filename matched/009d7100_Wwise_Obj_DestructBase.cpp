// STATUS: MATCH
// FUNCTION: 0x009d7100
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the vtable 00f655d8; if the value at +0x24 of the object is not zero, calls Wwise_Obj_ReleaseBufferList (009d60d0); then calls Wwise_Obj_SetVtableOnly (009d8140).

extern void helper();
struct Base {
    virtual ~Base();
};
struct Derived : Base {
    char pad[0x20];
    void* f24;
    virtual ~Derived();
};
Derived::~Derived() {
    if (f24) helper();
}
