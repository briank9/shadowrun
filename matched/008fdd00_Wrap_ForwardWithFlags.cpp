// STATUS: MATCH
// FUNCTION: 008fdd00
// FLAGS: /O2 /Gy /EHsc
// DOES: [HUD] Draws a picture of the HUD in its normal size, with standard alignment.
// NAME: HUDElement_DrawPictureWithLookup_008fdd00
extern int g_tag;
struct Obj {
    void Inner(void* a, int* tag, void* b, int f1, int f2, float f);
    void Wrap(void* a, void* b, float f);
};
void Obj::Wrap(void* a, void* b, float f) {
    Inner(a, &g_tag, b, 1, 1, f);
}
