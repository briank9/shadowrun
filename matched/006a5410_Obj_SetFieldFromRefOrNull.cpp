// STATUS: MATCH
// DOES: [Network] Stores a reference to an object at offset 0x16c: the number at offset 4 of the given object, or zero when there is none; used by sr::MinionSealChange::Apply.
struct Ref {
    int a0;
    int a4;
};

struct Obj {
    char pad_0[0x16c];
    int f16c;
    void SetFieldFromRefOrNull(Ref* p);
};

// FUNCTION: 006a5410
void Obj::SetFieldFromRefOrNull(Ref* p)
{
    if (p != 0) {
        f16c = p->a4;
        return;
    }
    f16c = 0;
}
