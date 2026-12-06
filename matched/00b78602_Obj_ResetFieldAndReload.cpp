// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Sub {
    void Load(void);
};
struct Obj {
    char pad_0[4];
    Sub sub;
    char pad_8[0x18];
    unsigned int f20;
    Obj* ResetFieldAndReload(void);
};
// FUNCTION: 00b78602
Obj* Obj::ResetFieldAndReload(void) {
    f20 = 0;
    sub.Load();
    return this;
}
