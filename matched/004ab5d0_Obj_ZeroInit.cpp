// STATUS: MATCH
// DOES: [Animation] Sets the 32-bit values at offsets 0 and 4 of the object to zero and returns the object.
// FLAGS: /O2 /Oy- /Gy
// FUNCTION: 004ab5d0
struct Obj {
    int a;
    int b;
    Obj* ZeroInit();
};
Obj* Obj::ZeroInit() {
    Obj* volatile self = this;
    *(volatile int*)&self->a = 0;
    *(volatile int*)&self->b = 0;
    return self;
}
