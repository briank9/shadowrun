// FLAGS: /O1 /Gy
// STATUS: 96.9% this kept in edi, n kept in esi (original: this in esi, n in edi); cmov used for the min | improved from 26.9% by flags /O1 /Gy (units.py: compilation-unit flags)
int __stdcall Wrap_Unk_00427680(int old, int bytes);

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
        if (n < grow) {
            n = grow;
        }
        int nb = Wrap_Unk_00427680(buf, n * 2);
        if (nb == 0) {
            Obj_ReleaseAndClear3();
            return 0x8007000e;
        }
        buf = nb;
        cap = n;
    }
    return 0;
}
