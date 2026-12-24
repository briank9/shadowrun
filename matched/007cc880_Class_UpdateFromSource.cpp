// STATUS: MATCH
// DOES: [Rendering] Draws the full-screen effect that is active at the moment, except in two of the game states.
// NAME: FullScreenEffect_DrawCurrent
struct Entry { int reserved; int id; };
struct Source { Entry* Get(); };
struct Type;
struct State {
    char reserved[0xd4];
    Type* type;
};
extern State* g_state;
extern Type g_first, g_second;
struct Target {
    char reserved[0x3f4];
    int id;
    int pad[2];
    int flags;
    Source* GetSource();
    void Apply(int*);
    void UpdateFromSource();
};

// FUNCTION: 007cc880
void Target::UpdateFromSource() {
    Entry* entry = GetSource()->Get();
    if (!entry)
        return;
    if (g_state && (g_state->type == &g_first || g_state->type == &g_second))
        return;
    id = entry->id;
    flags = 0;
    Apply(&id);
}
