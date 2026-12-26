// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Works out how many lines a text needs at a width and how wide the widest one is.
// NAME: XuiFont_CountLines
struct TextLayout {
    int SplitLine(const wchar_t** pp, unsigned flags, int remain, int width, int* a, int* w, const wchar_t** end, int* x);
    int Tokenize(const wchar_t* text, unsigned flags, int width, int maxLines, int maxChars, int* pLines, int* pWidth);
};

// FUNCTION: 00baa2e8
int TextLayout::Tokenize(const wchar_t* text, unsigned flags, int width, int maxLines, int maxChars, int* pLines, int* pWidth)
{
    if (text == 0 || pLines == 0 || pWidth == 0)
        return 0x80070057;
    *pLines = 0;
    *pWidth = 0;
    if (maxLines != 0 && width > 0 && maxChars != 0) {
        int lines = 0;
        int maxW = 0;
        const wchar_t* p = text;
        const wchar_t* end = 0;
        int a = 0;
        int w = 0;
        int x;
        if (maxLines < 0) maxLines = 0x7fffffff;
        if (maxChars < 0) maxChars = 0x7fffffff;
        if (flags & 0x20) maxLines = 1;
        for (; lines < maxLines; lines++) {
            if (p == 0 || *p == 0) break;
            int remain = maxChars - (int)(p - text);
            if (remain <= 0) break;
            int hr = SplitLine(&p, flags, remain, width, &a, &w, &end, &x);
            if (hr < 0) return hr;
            if (p == end) p++;
            else p = end;
            if (w > maxW) maxW = w;
        }
        *pLines = lines;
        *pWidth = maxW;
    }
    return 0;
}
