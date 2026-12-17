// STATUS: 19.0% original keeps the vtable pointer in esi (push esi frame); ours loads it into ecx
struct Desc { unsigned p; unsigned n; int cnt; };
struct Obj {
    void** vt;
    int Dispatch(int a1, int a2, Desc* d);
};

typedef int (__stdcall *Slot2)(int, int, unsigned, unsigned, unsigned);

// FUNCTION: 00b6c3f0
int Obj::Dispatch(int a1, int a2, Desc* d)
{
    int c = d->cnt;
    if (!((unsigned)c & 0x80000000)) {
        unsigned m = (unsigned)c & 0x3fffffff;
        void** v = vt;
        return ((Slot2)v[2])(a1, a2, d->p, d->n * 192, m * 192);
    }
    return c;
}
