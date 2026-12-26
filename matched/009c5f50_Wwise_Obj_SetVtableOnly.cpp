// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c5f50
// STATUS: MATCH
// DOES: [Audio] Sets the vtable 00f64ec0 and returns the object; used by Obj_InitDefaultsCtor.

struct Obj {
    Obj();
    virtual void V0();
};

Obj::Obj() {}
