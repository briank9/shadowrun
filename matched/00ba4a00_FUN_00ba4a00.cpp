// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Hands out the overall colour of a drawing context.
// NAME: XuiGetColorFactor
struct Obj { long Get(void* out); };
// FUNCTION: 00ba4a00
long __stdcall Pair_Call(Obj* p, void* q)
{
    if (p != 0 && q != 0)
        return p->Get(q);
    return (long)0x80070057;
}
