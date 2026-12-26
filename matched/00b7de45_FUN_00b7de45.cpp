// STATUS: MATCH (FLAGS /O1 /Gy (library region))
// FLAGS: /O1 /Gy
// DOES: [UI] Finds the first named frame, from a given one on, that is not before the given frame; -1 when there is none.
// NAME: XuiTimeline_FindNamedFrameFrom
struct Elem { int a; unsigned key; int b[2]; };
struct Table { char pad0[0x24]; Elem* items; int count; };
// FUNCTION: 00b7de45
int __stdcall FUN_00b7de45(Table* t, int i, unsigned v)
{
    Table* tb = t;
    int r = i;
    int n = tb->count;
    if (r >= n) return -1;
    Elem* items = tb->items;
    unsigned* k = &items[r].key;
    do {
        unsigned kk = *k;
        if (kk >= v) return r;
        ++r;
        k += 4;
    } while (r < n);
    return -1;
}
