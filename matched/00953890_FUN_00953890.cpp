// STATUS: MATCH
// DOES: [AI] Copies 20 bytes from the second argument to the given record; does nothing when the first argument is null.
// FUNCTION: 00953890
struct Rec20 { int a, b, c, d; float e; };
void __stdcall CopyRec20(Rec20* dst, const Rec20* src)
{
    if (dst) {
        dst->a = src->a;
        dst->b = src->b;
        dst->c = src->c;
        dst->d = src->d;
        dst->e = src->e;
    }
}
