// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Text] Makes sure that a text buffer has room for n characters; at least doubles it.
// NAME: XuiStringBuffer_Reserve
int __stdcall Wrap_Unk_00427740(int old, int bytes);

struct VecBuf {
    int buf;
    int cap;
    void Obj_ReleaseAndClear3();
    int EnsureCapacity(int n);
};

// FUNCTION: 00b86cdd
int VecBuf::EnsureCapacity(int n)
{
    if (n > cap) {
        int grow = cap * 2;
        if (grow > n) {
            n = grow;
        }
        int nb = Wrap_Unk_00427740(buf, n * 2);
        if (nb == 0) {
            Obj_ReleaseAndClear3();
            return 0x8007000e;
        }
        buf = nb;
        cap = n;
    }
    return 0;
}
