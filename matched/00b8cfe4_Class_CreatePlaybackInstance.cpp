// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Breaks the text of an edit field into lines for the size of its text box.
// NAME: XuiEdit_BreakLines
struct Rect { float x, y, width, height; };
extern void __stdcall Release(void*);
extern void __stdcall Create(void*, void*, int, unsigned, unsigned, int, Rect*, unsigned*, void**);
struct Player {
    char reserved[0x58];
    void* resource;
    void* source;
    unsigned mode;
    char gap[0x14];
    void* instance;
    unsigned state, flags;
    char padding[0x3c];
    float width, height;
    void CreatePlaybackInstance(void*);
};

// FUNCTION: 00b8cfe4
void Player::CreatePlaybackInstance(void* context) {
    if (source && resource && context) {
        Release(instance);
        instance = 0;
        Rect rect = {0.0f, 0.0f, width, height};
        Create(context, source, -1, mode, flags, 1, &rect, &state, &instance);
    }
}
