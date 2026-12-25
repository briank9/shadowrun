// STATUS: MATCH
// DOES: [Data] Opens the settings file an entry refers to and hands out its contents.
struct Other { void Do(int v); };
struct Stub {
    char pad_0[0xc]; int f0c;
    void Helper(int* out);
    bool Stub_InitThenReturnTrue(Other* p);
};
// FUNCTION: 00497000
bool Stub::Stub_InitThenReturnTrue(Other* p) {
    int local;
    Helper(&local);
    p->Do(f0c);
    return true;
}
