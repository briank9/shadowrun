// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Obj { long Get(void* out); };
// FUNCTION: 00ba4a00
long __stdcall Pair_Call(Obj* p, void* q)
{
    if (p != 0 && q != 0)
        return p->Get(q);
    return (long)0x80070057;
}
