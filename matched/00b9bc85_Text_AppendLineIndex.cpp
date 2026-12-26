// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Works out again where each line of a multi-line edit field starts: breaks the text at the width of the text box, or keeps a single line.
// NAME: XuiMultilineEdit_RebuildLines
// Text edit control: rebuild the line-start table (single line unless multiline flag)
#include <wchar.h>

struct TextBuf {
    int d;
    long GetText(const wchar_t** out);                 // 0xb9b9b6
};

void* __stdcall Mem_Alloc(unsigned size);                 // 0x427700
void __stdcall Mem_Free(void* p);                         // 0x427720
void* __stdcall Mem_Realloc(void* p, unsigned size);      // 0x427740
long __stdcall Scroll_GetOffset(void* obj, float* x, float* y);   // 0xb9ae25
int __stdcall Obj_CreateLockedInstance(void* font, const wchar_t* text, int len, unsigned flags, int p5, int p6,
                                       float* box, unsigned* count, int** lines);   // 0xbaaeb2

struct TextEdit {
    int p0;
    TextBuf buf;            // 4
    char p8[0x20 - 0x08];
    int curLineStart;       // 20
    char p24[0x28 - 0x24];
    unsigned char flags;    // 28
    char p29[0x40 - 0x29];
    void* scroll;           // 40
    char p44[0x48 - 0x44];
    void* font;             // 48
    char p4c[0xac - 0x4c];
    unsigned lineCount;     // ac
    int* lines;             // b0

    long RebuildLines();
};

// FUNCTION: 00b9bc85
long TextEdit::RebuildLines()
{
    if (font && scroll) {
        if (!(flags & 2)) {
            if (!lines) {
                lines = (int*)Mem_Alloc(4);
                if (!lines)
                    return 0x8007000e;
            }
            lines[0] = 0;
            lineCount = 1;
        } else {
            if (lines) {
                Mem_Free(lines);
                lines = 0;
                lineCount = 0;
            }
            float box[2];
            box[1] = 0.0f;
            box[0] = 0.0f;
            float x, y;
            Scroll_GetOffset(scroll, &x, &y);
            const wchar_t* text;
            long hr = buf.GetText(&text);
            if (hr < 0)
                return hr;
            hr = Obj_CreateLockedInstance(font, text, -1, 0, 0, 1, box, &lineCount, &lines);
            if (hr < 0)
                return hr;
            if (lineCount > 0 && wcschr(text + lines[lineCount - 1], L'\n')) {
                int* p = (int*)Mem_Realloc(lines, lineCount * 4 + 4);
                if (!p)
                    return 0x8007000e;
                lineCount++;
                lines = p;
                p[lineCount - 1] = curLineStart;
            }
        }
    }
    return 0;
}
