// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Obj {
    void (*fn)();
    void Wwise_Wrap_CallVtbl0();
};

// FUNCTION: 009d38e0
void Obj::Wwise_Wrap_CallVtbl0() {
    fn();
}
