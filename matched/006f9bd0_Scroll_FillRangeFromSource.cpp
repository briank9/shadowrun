// STATUS: MATCH
// DOES: [HUD] Takes over a new screen size for the HUD.
// NAME: HudRenderer::UpdateScreenSize
struct Source { char pad[0x64]; unsigned width, height; };
struct Manager { int pad[2]; Source* source; };
extern Manager* g_manager;
struct Scroll {
    char pad[0x18];
    float width, height;
    int mode;
    void Reset(int);
    void FillRangeFromSource(int);
};

// FUNCTION: 006f9bd0
void Scroll::FillRangeFromSource(int) {
    Source* s = g_manager->source;
    if (s->height > 0 && s->width > 0) {
        height = float(s->height);
        width = float(s->width);
    } else {
        height = 720.0f;
        width = 1280.0f;
    }
    mode = 7;
    Reset(0);
}
