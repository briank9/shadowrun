// STATUS: MATCH
// DOES: [Input] Keeps the mouse pointer inside the rectangle at offset 0x70 (copied to offset 0x80).
extern "C" __declspec(dllimport) int __stdcall ClipCursor(const void* rect);
struct RECT_ { long left, top, right, bottom; };
struct CursorClip {
    char pad_0[0x70];
    RECT_ src;
    RECT_ rc;
    void Clip();
};
// FUNCTION: 00674c80
void CursorClip::Clip() {
    rc = src;
    ClipCursor(&rc);
}
