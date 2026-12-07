// STATUS: 37.5% helper stack/register split: ours passes a in ecx and never saves ebx/esi; original pushes p and v to the stack with out in eax, saves ebx,esi
// FLAGS: /O1 /Oy- /Gy
// FUNCTION: 00b9b5f3 ?InitPairFromHandleVisit@Obj@@QAEXH@Z

struct Pair36 {
    int a[9];
};

struct Obj {
    int h;
    void InitPairFromHandleVisit(int p);
};

int __stdcall FUN_00b75ba6(int h);
void __stdcall Tree_VisitAncestorsCallback(int h, Pair36* p);

static __declspec(noinline) void Rec_InitTag0EStoreTwo(Pair36* out, int a, int b)
{
    out->a[0] = a;
    out->a[1] = b;
}

void Obj::InitPairFromHandleVisit(int p)
{
    int v = FUN_00b75ba6(h);
    Pair36 local;
    Rec_InitTag0EStoreTwo(&local, p, v);
    Tree_VisitAncestorsCallback(v, &local);
}
