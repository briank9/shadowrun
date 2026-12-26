// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Works out where a character of the text stands on the screen; returns 0 when it is scrolled out of sight.
// NAME: XuiMultilineEdit_GetCharPos
// NOTE: no-code knob Tn (x ? x : x) on the line start read back from FindLine.
// Text edit control: pixel x/y of a character position (x87, (int) casts go through _ftol2)

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
struct TextBuf {
    int d;
    long GetText(const wchar_t** out);                 // 0xb9b9b6
};

long __stdcall Text_MeasureRange(void* font, const wchar_t* s, int n, int flags, int a, float* rc); // 0xbaadb9
long __stdcall Scroll_GetOffset(void* obj, float* x, float* y);                                     // 0xb9ae25

struct TextEdit {
    int p0;
    TextBuf buf;            // 4
    char p8[0x28 - 0x08];
    unsigned char flags;    // 28
    char p29[0x40 - 0x29];
    void* scroll;           // 40
    char p44[0x48 - 0x44];
    void* font;             // 48
    float lineHeight;       // 4c
    char p50[0x68 - 0x50];
    int baseChar;           // 68
    char p6c[0x84 - 0x6c];
    int firstLine;          // 84
    char p88[0x8c - 0x88];
    int visibleLines;       // 8c

    int FindLine(int pos, int* lineStart);
__forceinline int ToChar(int i) const { if (!(flags & 2)) return i + baseChar; return i; }
    int GetCharPos(int pos, int* outX, int* outY);
};

// FUNCTION: 00b9c64e
int TextEdit::GetCharPos(int pos, int* outX, int* outY)
{
    *outX = 0;
    *outY = 0;
    if (font == 0)
        return 0;
    if (!(flags & 2) && pos < baseChar)
        return 0;
    float rc[4];
    const wchar_t* text;
    int line, start;
    {
    int ls;
    line = FindLine(pos, &ls);
    if (line < firstLine || line >= firstLine + visibleLines)
        return 0;
    rc[0] = 0; rc[1] = 0; rc[2] = 32767; rc[3] = 32767;
    if (buf.GetText(&text) < 0)
        return 0;
start = Tn(ls); if (!(flags & 2)) start += baseChar;
    }
    int n = pos - start;
    if (n > 0) {
        Text_MeasureRange(font, text + start, n, 0x20, 0, rc);
        *outX = (int)(rc[2] - rc[0]);
    }
    *outY = (int)((float)(line - firstLine) * lineHeight);
    if (scroll != 0) {
        float x, y;
        Scroll_GetOffset(scroll, &x, &y);
        if (*outX > (int)x)
            return 0;
    }
    return 1;
}
