// STATUS: MATCH (destructor ~Lay() instead of ctor)
// FLAGS: /O2 /Gy
// DOES: [Core] Sets the vtable 00ff646c (Generic::HeapSection) and clears +0x04, +0x08, +0x0c, +0x10 and +0x14 of the object.
// NAME: Obj_SetValues_00bc6450
struct Lay {
    virtual ~Lay();
    int a, b, c, d, e;
};
// FUNCTION: 00bc6450
Lay::~Lay() {
    a = 0; b = 0; c = 0; d = 0; e = 0;
}
