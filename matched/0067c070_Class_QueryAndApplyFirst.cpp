// STATUS: MATCH
// DOES: [Network] Reads a text from a message: first the length, then the letters.
struct Obj {
    int first;
    void Ctor(unsigned x);
};
extern void __stdcall Obj_ZeroAndInitDword(unsigned* p);
struct Arr {
    void CallEachElement(int a, unsigned b);
};
struct Cls {
    void QueryAndApplyFirst(Obj* p);
};
// FUNCTION: 0067c070
void Cls::QueryAndApplyFirst(Obj* p) {
    unsigned local = 0x80000000;
    Obj_ZeroAndInitDword(&local);
    p->Ctor(local);
    if (local > 0) {
        ((Arr*)this)->CallEachElement(p->first, local);
    }
}
