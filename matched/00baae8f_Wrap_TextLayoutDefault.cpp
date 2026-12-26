// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Draws a whole text in a rectangle with a font and style.
// NAME: XuiDrawText
void __stdcall Text_LayoutDrawLocked(int a, int b, int c, int d, int e, int f, float g);

// FUNCTION: 00baae8f
void __stdcall Wrap_TextLayoutDefault(int p1, int p2, int p3, int p4, int p5) {
    Text_LayoutDrawLocked(p1, p2, -1, p3, p4, p5, 0.0f);
}
