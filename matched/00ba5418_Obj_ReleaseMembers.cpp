// STATUS: 30.6% vtable call (slot +8) pushes this (stdcall virtual) but compiler loads the slot into a register; ref_10 zero store placed after the test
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
