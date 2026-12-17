// STATUS: 88.5% (ptr/byte register roles swapped vs original; many store forms tried)
struct K { int pad; unsigned v; };
// FUNCTION: 00a61220
void __stdcall FUN_00a61220(unsigned char* out, const K* a, const K* b)
{
    unsigned char r = a->v < b->v;
    *out = r;
}
