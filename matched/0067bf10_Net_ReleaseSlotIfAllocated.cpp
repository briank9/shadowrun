// STATUS: MATCH
// DOES: [Network] Reads a wide text from a message: first the length, then the letters.
struct Obj {
    int first;
    void Ctor(int x);
};
extern void __stdcall Obj_ZeroAndInitDword(int* p);
struct Net {
    void Clear(int a, int b);
    void ReleaseSlotIfAllocated(Obj* p);
};
// FUNCTION: 0067bf10
void Net::ReleaseSlotIfAllocated(Obj* p) {
    int local = (int)0x80000000;
    Obj_ZeroAndInitDword(&local);
    p->Ctor(local);
    if (local != 0) {
        Clear(p->first, local);
    }
}
