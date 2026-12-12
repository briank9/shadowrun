// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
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
