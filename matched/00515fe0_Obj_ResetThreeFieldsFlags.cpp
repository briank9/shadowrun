// STATUS: MATCH
// FUNCTION: 00515fe0
struct Blk {
    void CopyFromBlock(void* p);
};

struct ObjResetThree {
    char pad_0[0x84];
    unsigned f84;
    void ResetThree();
};

void ObjResetThree::ResetThree()
{
    char* base = (char*)this;
    void* p = base + 0xc0;
    ((Blk*)(base + 0xf0))->CopyFromBlock(p);
    ((Blk*)(base + 0x90))->CopyFromBlock(p);
    ((Blk*)*(int*)(base + 0x250))->CopyFromBlock(p);
    f84 = f84 & 0xfffffffd;
}
