// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Constructor of the part of a font file that reads the glyphs: 4 KB buffer and an empty path.
// NAME: GlyphReader_ctor
extern "C" void* __cdecl memset(void*, int, unsigned);
extern void* __stdcall allocate(unsigned);
extern void __stdcall init(int, void*);
struct State {
    void* owner;
    char pad[0x120];
    void* buffer;
    int start, end;
    char pad2[0x50];
    char object[0x18];
    int count, position;
};

// FUNCTION: 00bb4915
void __stdcall Stream_InitBufferState(void* owner, State* state) {
    memset(state, 0, sizeof(State));
    state->owner = owner;
    state->buffer = allocate(4096);
    init(1, state->object);
    state->count = 0;
    state->position = 0;
    state->start = 0;
    state->end = 0;
}
