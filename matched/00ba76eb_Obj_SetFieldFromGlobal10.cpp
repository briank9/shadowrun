// STATUS: MATCH
// DOES: [UI] Calls 00ba42d8 and stores its result at +0x10 of the object.
// FUNCTION: 00ba76eb
int FUN_00ba42d8();

struct Obj {
    char pad_0[0x10];
    int field10;
    void SetFieldFromGlobal10();
};

void Obj::SetFieldFromGlobal10() {
    int v = FUN_00ba42d8();
    field10 = v;
}
