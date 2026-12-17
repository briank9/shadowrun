// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Obj {
    int pad;
    void (*fn)();
    void Wwise_Thunk_CallVtbl4Member();
};

// FUNCTION: 009d3980
void Obj::Wwise_Thunk_CallVtbl4Member() {
    fn();
}
