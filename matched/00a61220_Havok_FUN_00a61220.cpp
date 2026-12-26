// STATUS: MATCH (returns the out pointer)
// DOES: [Containers] Tells whether one entry is smaller than another (for sorting).
// NAME: hkCompare_Less_00a61220
struct K { int pad; unsigned v; };
// FUNCTION: 00a61220
unsigned char* __stdcall FUN_00a61220(unsigned char* out, const K* a, const K* b)
{
    *out = a->v < b->v;
    return out;
}
