// STATUS: MATCH (unlisted_4953: init of 0x57-byte object with vptr at +8 between member stores, returns this)
// DOES: [Network] Creates an empty record for a session key; both parts of the key are unset.
extern char D_vftable[];
struct D {
    char a;
    int b;
    void* vp;
    char c;
    char pad_d[0x3f];
    char d4c;
    char pad_4d[9];
    char d56;
    D* FUN_0063a030();
};
// FUNCTION: 0063a030
D* D::FUN_0063a030() {
    a = 0;
    b = 0;
    c = 0;
    vp = (void*)D_vftable;
    d4c = 1;
    d56 = 1;
    return this;
}
