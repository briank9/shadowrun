// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Matrix_UpdateHierarchy (00b891eb), copies 64 bytes from +0xa0 of the object to the argument and returns 0; used by Wrap_CopyFromMember16.
// FUNCTION: 00b89346
struct Arr16 { int v[16]; };
struct Blk {
    int pad[40];
    Arr16 data;
    void __thiscall Init_00b891eb();
    int __thiscall CopyTo(Arr16* dst);
};
int Blk::CopyTo(Arr16* dst)
{
    this->Init_00b891eb();
    *dst = data;
    return 0;
}
