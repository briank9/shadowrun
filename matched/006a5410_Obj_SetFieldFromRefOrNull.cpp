// STATUS: MATCH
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
