// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Frees the buffers of the part of a font file that reads the glyphs.
// NAME: GlyphReader_Free
void __stdcall Free(void*);
void __stdcall Cleanup(void*);
struct Object {
    char pad[0x124];
    void* first;
    void* second;
    int secondCount;
    char pad2[0x50];
    char state[0x18];
    void* third;
    int thirdCount;
};

// FUNCTION: 00bb496d
void __stdcall FreeThreeBuffers(Object* p) {
    if (p->first) {
        Free(p->first);
        p->first = 0;
    }
    Cleanup(p->state);
    if (p->third) {
        Free(p->third);
        p->third = 0;
        p->thirdCount = 0;
    }
    if (p->second) {
        Free(p->second);
        p->second = 0;
        p->secondCount = 0;
    }
}
