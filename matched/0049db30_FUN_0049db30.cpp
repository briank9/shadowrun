// STATUS: 64.3% hi param loaded into ecx (original compares [esp+0xc] directly, one cmp with jl/jg); lo compare is seta form
// FLAGS: /O2 /Gy
unsigned __int64 w_GetFileAttributesExA(const char* path);
struct Q { const char* name; };

// FUNCTION: 0049db30 ?Cmp@@YG_NPAUQ@@IH@Z
bool __stdcall Cmp(Q* q, unsigned lo, int hi)
{
    const char* nm = q->name;
    unsigned __int64 t = w_GetFileAttributesExA(nm);
    if (t == 0xffffffffffffffffULL) return true;
    int th = (int)(t >> 32);
    if (th == hi) { if ((unsigned)t <= lo) return false; return true; }
    if (th > hi) return true;
    return false;
}
