// STATUS: guess (double constant at 0xfc9b90 not known; placeholder 1.0)
struct Rec { float f; unsigned short w4; unsigned short w6; unsigned dw8; };
struct Src { char pad0[0x50]; unsigned short w50; char pad1[2]; unsigned short w54; };
static __declspec(noinline) void Emit(Rec** pc, const Src* s, unsigned dw, unsigned char bb);
void Emit_caller(Rec** pc, const Src* s) { Emit(pc, s, 0, 0); }
// FUNCTION: 00be5e30
static __declspec(noinline) void Emit(Rec** pc, const Src* s, unsigned dw, unsigned char bb)
{
    Rec* r = *pc;
    unsigned short w54 = s->w54;
    r->f = (float)((double)r->f + 1.0);
    r->w4 = s->w50;
    r->w6 = w54;
    r->dw8 = dw;
    ((unsigned char*)r)[0] = 1;
    ((unsigned char*)r)[1] = bb;
    *pc = r + 1;
}
