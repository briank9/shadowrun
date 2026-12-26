// FLAGS: /O1 /Oy- /Gy
// STATUS: MATCH flags /O1 /Oy- /Gy (units.py: compilation-unit flags)
// DOES: [Rendering] Lets go of the texture of a brush with a colour gradient along a line and gives it back to the texture cache.
// NAME: XuiLinearGradientBrush_FreeResources
// FUNCTION: 00ba5418
// FUNCTION: 00ba5418
struct Ref {
    virtual void __stdcall v0();
    virtual void __stdcall v1();
    virtual void __stdcall Release();
};

void __stdcall Factory_ConnectPair(int obj, int flag);

struct ReleaseHolder {
    char pad_0[0xc];
    int obj_c;
    Ref* ref_10;
    void ReleaseMembers();
};

void ReleaseHolder::ReleaseMembers()
{
    Ref* r = ref_10;
    if (r != 0) {
        r->Release();
    }
    int c = obj_c;
    ref_10 = 0;
    if (c != 0) {
        Factory_ConnectPair(c, 1);
        obj_c = 0;
    }
}
