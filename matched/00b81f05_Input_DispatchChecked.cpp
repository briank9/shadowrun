// STATUS: MATCH (rescored Dec 16 by current check.py; old note: 0.0% initial attempt)
// FLAGS: /O1 /Gy
extern int g_dat;

struct Res {
    int Compound(int a, int b);
};

Res* __stdcall Lookup_ResolveHandleToValue(int h, int g);

// FUNCTION: 00b81f05
int __stdcall Input_DispatchChecked(int a, int b, int c)
{
    Res* r = Lookup_ResolveHandleToValue(a, g_dat);
    if (r == 0) {
        return 0x80300016;
    }
    return r->Compound(b, c);
}
