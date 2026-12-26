// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Sets the text of an edit buffer: line ends become single line feeds and characters that are not allowed are left out.
// NAME: XuiTextBuffer_SetText
#include <string.h>
#pragma intrinsic(wcslen)
void __stdcall SafeFree_Object(void* p);
void* __stdcall Mem_AllocWithFloatConst(int cb);
struct RangeList {
    int count;
    int Contains(unsigned short c);
};

struct TextBuf {
    unsigned short* buf;
    void* old;
    int f8;
    int fc;
    int f10;
    int f14;
    int size;
    int count;
    void Clear();
    long SetText(const unsigned short* src, int len, RangeList* filter);
};

// FUNCTION: 00b9b771
long TextBuf::SetText(const unsigned short* src, int len, RangeList* filter)
{
    void* prev = old;
    old = 0;
    Clear();
    if (!src) {
        SafeFree_Object(prev);
        return 0;
    }
    if (len < 0)
        len = (int)wcslen((const wchar_t*)src);
    int cb = len * 2 + 2;
    buf = (unsigned short*)Mem_AllocWithFloatConst(cb);
    if (!buf)
        return 0x8007000e;
    count = 0;
    size = cb;
    unsigned short* dst = buf;
    for (; *src; src++) {
        if (*src == 13 && src[1] == 10)
            src++;
        unsigned short c = *src;
        if (c == 10 || !filter || !filter->count || filter->Contains(c)) {
            *dst++ = c;
            count++;
        }
    }
    *dst = 0;
    SafeFree_Object(prev);
    f8 = 1;
    f10 = 1;
    return 0;
}
