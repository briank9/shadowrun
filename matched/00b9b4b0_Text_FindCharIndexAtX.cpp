// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Finds the character of a line that is nearest to a horizontal position, adding up the widths of the letters.
// NAME: XuiMultilineEdit_CharFromX
#include <stdlib.h>
#pragma intrinsic(abs)

struct Glyph { int a, b, c, d; float advance; };
int __stdcall Font_GetGlyph(void* font, unsigned short ch, Glyph* g);
float __stdcall Text_ScaleWidth(float w);

struct TextBox {
    int pad0;
    unsigned short* text;       // +0x04
    char pad8[0x20 - 8];
    int length;                 // +0x20
    char pad24[0x28 - 0x24];
    unsigned char flags;        // +0x28
    char pad29[0x48 - 0x29];
    void* font;                 // +0x48
    char pad4c[0x68 - 0x4c];
    int scroll;                 // +0x68
    char pad6c[0xac - 0x6c];
    int lineCount;              // +0xac
    int* lineStarts;            // +0xb0
    int FindCharIndexAtX(int line, int x);
};

// FUNCTION: 00b9b4b0
int TextBox::FindCharIndexAtX(int line, int x)
{
    int trail = 0;
    unsigned short* buf = text;
    int* ls = &lineStarts[line];
    int start = *ls;
    int end;
    if (line + 1 <= lineCount - 1) {
        end = ls[1];
        trail = buf[end - 1] == 10;
    } else {
        end = length;
    }
    int pos = start;
    if (!(flags & 2))
        pos = scroll + start;
    int width = 0;
    int prevWidth = 0;
    int prev = pos;
    while (width < x) {
        if (pos >= end - trail) break;
        Glyph g;
        Font_GetGlyph(font, buf[pos], &g);
        prevWidth = width;
        width += (int)Text_ScaleWidth(g.advance);
        prev = pos;
        pos++;
    }
    int d1 = abs(x - prevWidth);
    int d2 = abs(x - width);
    return d2 < d1 ? pos : prev;
}
