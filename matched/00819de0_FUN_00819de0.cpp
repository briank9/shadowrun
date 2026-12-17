// STATUS: MATCH
// FUN_00819de0 (20 bytes): this->b325 = 1; this->b324 = arg
struct S {
    char pad_0[0x324];
    bool b324;
    bool b325;
    void FUN_00819de0(bool v);
};

// FUNCTION: 00819de0
void S::FUN_00819de0(bool v) {
    b325 = true;
    b324 = v;
}
