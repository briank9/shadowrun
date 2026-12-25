// STATUS: MATCH (automatch: twin of 006a5440)
// DOES: [Core] Stores a reference to an object at offset 0x170: the number at offset 4 of the given object, or zero when there is none.
struct Ref {
    int a0;
    int a4;
};

struct Obj {
    char pad_0[0x170];
    int f170;
    void SetField170FromParam(Ref* p);
};

// FUNCTION: 0089d200
void Obj::SetField170FromParam(Ref* p)
{
    if (p != 0) {
        f170 = p->a4;
        return;
    }
    f170 = 0;
}
