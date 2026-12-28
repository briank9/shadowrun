// STATUS: MATCH
// FUNCTION: 008fdd30
// FLAGS: /O2 /Gy
// DOES: [HUD] Draws a picture of the HUD in its normal size and in a given colour, with standard alignment.
// NAME: HUDElement_DrawPicture_008fdd30
extern int g_defaultTag; // 0x1102150
struct Obj {
    void Helper(void* a, void* tag, void* b, int f1, int f2, void* c, float d); // 0x789fc0
    void Wrap(void* a, void* b, void* c, float d);
};
void Obj::Wrap(void* a, void* b, void* c, float d) {
    Helper(a, &g_defaultTag, b, 1, 1, c, d);
}
