// STATUS: 51.5% original spills this to [ebp-4] and reloads it before each store; our spill/reload order differs (tried volatile self, plain local, return-this variants)
// FLAGS: /O2 /Oy- /Gy
// FUNCTION: 004ab5d0
struct Obj {
    int a;
    int b;
    Obj* ZeroInit();
};
Obj* Obj::ZeroInit() {
    Obj* volatile self = this;
    self->a = 0;
    self->b = 0;
    return self;
}
