// STATUS: MATCH
struct Ref {
    int a0;
    int a4;
};

struct Obj {
    char pad_0[0x170];
    int f170;
    void SetField170FromParam(Ref* p);
};

// FUNCTION: 006a5440
void Obj::SetField170FromParam(Ref* p)
{
    if (p == 0) {
        f170 = 0;
        return;
    }
    f170 = p->a4;
}
