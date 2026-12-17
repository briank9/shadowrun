// STATUS: MATCH (returns the out pointer)
struct K { int pad; unsigned v; };
// FUNCTION: 00a61220
unsigned char* __stdcall FUN_00a61220(unsigned char* out, const K* a, const K* b)
{
    *out = a->v < b->v;
    return out;
}
