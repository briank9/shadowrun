// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Puts a texture part at the front of the list of its page.
// NAME: XuiGlyphBlock_LinkToPage
// FUNCTION: 00ba7e4d
void __stdcall List_InsertAfter(int* n, int* h)
{
    n[4] = 0;
    n[0] = (int)h;
    n[5] = h[1];
    h[1] = (int)n;
    if (n[5] != 0) {
        ((int*)n[5])[4] = (int)n;
    }
}
