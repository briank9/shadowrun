// STATUS: MATCH (automatch: twin of 006a5440)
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
