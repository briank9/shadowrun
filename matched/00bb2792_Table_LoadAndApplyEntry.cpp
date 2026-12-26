// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Loads the outline of a glyph, turns it into a path and paints it on a surface.
// NAME: SizedFont_DrawGlyph
struct State { int data[6]; };
struct Table {
    void* font;
    char pad0[0x40];
    const unsigned char* bytes;
    char pad1[6];
    short metrics[5];
    int size;
    State state;
};
int __stdcall findIndex(void*, unsigned short);
int __stdcall readEntry(Table*, int);
static __declspec(noinline) int __stdcall selectEntry(Table* t, unsigned short index) {
    if (!t || !t->font || !index) return 0x80000006;
    return readEntry(t, findIndex(t->font, index));
}
void __stdcall reset(State*);
int __stdcall load(Table*, int, const unsigned char*, int, State*);
int __stdcall apply(Table*, int, short*, State*, int);

// FUNCTION: 00bb2792
int __stdcall Table_LoadAndApplyEntry(Table* t, int target, unsigned short index, int flags) {
    int result = selectEntry(t, index);
    if (result != 0) return result;
    {
        reset(&t->state);
        const unsigned char* p = t->bytes;
        if (p && (short)((p[0] << 8) | p[1])) {
            result = load(t, t->size, p, 0, &t->state);
            if (result >= 0)
                result = apply(t, target, t->metrics, &t->state, flags);
        }
    }
    return result;
}
