// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Moves the text cursor of an edit field to a position of the text, scrolling when needed.
// NAME: XuiEdit_SetCursor
#include <wchar.h>
#pragma intrinsic(wcslen)
extern int __stdcall CanSeek(void *);
struct Control {
    void *object;
    char pad[0x5c - 4];
    const wchar_t *text;
    char pad2[12];
    unsigned offset, unused, pos;
    char pad3[0x94 - 0x78];
    int flags;
    void Back();
    void Forward();
    int Seek(unsigned);
};

// FUNCTION: 00b95fb8
int Control::Seek(unsigned index) {
    if ((flags & 1) || !CanSeek(object)) return 0x8000ffff;
    if (!text) return 0x80070057;
    if (index > wcslen(text)) return 0x80070057;
    while (index < offset + pos) Back();
    while (index > offset + pos) Forward();
    return 0;
}
