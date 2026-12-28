// STATUS: MATCH
// FUNCTION: 00bb3dd0
// FLAGS: /O1 /Gy /Oy- /GS-
// DOES: [Image] Stores the sRGB setting in the description of a PNG picture and with it a fixed brightness curve.
// NAME: png_set_sRGB_gAMA_and_cHRM
extern void __stdcall Apply1(void* a, void* b, int c);
extern void __stdcall Apply2(void* a, void* b, double d);
void __stdcall ApplyDefaults(void* a, void* b, int c) {
    if (a && b) {
        Apply1(a, b, c);
        Apply2(a, b, 2.0);
    }
}
