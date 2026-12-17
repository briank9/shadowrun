// STATUS: 21.7% Dispatch template from 00b6c3f0 with stride 12 (not the same register layout)
struct Desc { unsigned p; unsigned n; int cnt; };
struct Obj {
    void** vt;
    int Dispatch(int a1, int a2, Desc* d);
};

typedef int (__stdcall *Slot2)(int, int, unsigned, unsigned, unsigned);

// FUNCTION: 00a8dda0
int Obj::Dispatch(int a1, int a2, Desc* d)
{
    int c = d->cnt;
    if (!((unsigned)c & 0x80000000)) {
        unsigned m = (unsigned)c & 0x3fffffff;
        void** v = vt;
        return ((Slot2)v[2])(a1, a2, d->p, d->n * 12, m * 12);
    }
    return c;
}
