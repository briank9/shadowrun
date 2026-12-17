// STATUS: 14.8% guessed string getter (global pointer, free of prefix, assign fallback); not matched
struct Ob11 { char pad[0x20]; void* f20; };
struct Str11 { void* s; };
extern Ob11* g_ob11;
__declspec(dllimport) void __stdcall Imp_Free11(void* p);
void Str11_Assign0(Str11* s);

// FUNCTION: 00473870
Str11* Str11_Get(Str11* out)
{
    Ob11* o = g_ob11;
    out->s = 0;
    if (o) {
        void* v = o->f20;
        out->s = v;
        if (v) Imp_Free11((char*)v - 4);
    } else {
        Str11_Assign0(out);
    }
    return out;
}
