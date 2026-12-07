// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
struct Triple {
    int f0;
    int f4;
    int f8;
    void ReleaseAndClear3();
};

int __stdcall ModuleArray_InsertAt(Triple* p, int a, int b);

// FUNCTION: 00b96062
int __stdcall Wrap_CallWithLocalPair(int a, int b)
{
    Triple t;
    t.f0 = 0;
    t.f4 = 0;
    t.f8 = 0;
    int r = ModuleArray_InsertAt(&t, a, b);
    t.ReleaseAndClear3();
    return r;
}
