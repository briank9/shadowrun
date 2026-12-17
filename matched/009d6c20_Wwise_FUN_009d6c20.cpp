// STATUS: MATCH
struct Obj {
    char pad[0xc4];
    unsigned short fC4;
    void Callee(int x);
    void Wwise_FUN_009d6c20(int x);
};

// FUNCTION: 009d6c20
void Obj::Wwise_FUN_009d6c20(int x) {
    Callee(x);
    if (x == 0)
        fC4 = 0;
}
