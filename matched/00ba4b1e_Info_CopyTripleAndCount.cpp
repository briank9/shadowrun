// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Hands out the counters of a drawing context: draws, corner points and three times the last counter.
// NAME: XuiRenderGetStatistics
struct Info {
    int field0;
    int a, b, c;
    char pad[0x14];
    int count;
};

// FUNCTION: 00ba4b1e
long __stdcall Info_CopyTripleAndCount(const Info* src, int* a, int* b, int* c, int* count)
{
    if (!a || !b || !c || !count || !src)
        return 0x80070057;
    *a = src->a;
    *b = src->b;
    *c = src->c;
    *count = src->count * 3;
    return 0;
}
