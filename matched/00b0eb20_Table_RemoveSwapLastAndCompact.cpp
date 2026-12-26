// STATUS: MATCH
// DOES: [Physics] Removes a contact point from a list: the last one takes its place, and the corner numbers move up.
// NAME: hkGskManifold_removePoint_00b0eb20
struct Entry { int a, b; };
struct Table {
    unsigned char first, second, count;
    Entry entries[1];
};
extern void __fastcall compact(int*, Table*);

// FUNCTION: 00b0eb20
void Table_RemoveSwapLastAndCompact(Table* t, int index) {
    --t->count;
    t->entries[index] = t->entries[t->count];
    int* dest = (int*)&t->entries[t->count];
    int* src = (int*)&t->entries[t->count + 1];
    for (int n = (t->first + t->second - 1) >> 1; n >= 0; --n)
        *dest++ = *src++;
    compact(dest, t);
}
