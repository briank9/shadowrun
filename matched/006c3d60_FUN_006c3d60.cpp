// STATUS: MATCH (automatch: twin of 00798b40)
// DOES: [Core] Stores a reference to an object at offset 0x10: the number at offset 4 of the given object, or zero when there is none.
struct RefSrc {
    int pad_0;
    int v4;
};
struct Obj {
    char pad_0[0x10];
    int f10;
    void __thiscall SetFieldFromRefOrNull2(RefSrc* p);
};

// FUNCTION: 006c3d60
void __thiscall Obj::SetFieldFromRefOrNull2(RefSrc* p)
{
    if (p) {
        f10 = p->v4;
    } else {
        f10 = 0;
    }
}
