// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Works out the number and the width of the lines of a text; repeats it with less text until it fits. Probably: used when text is to be cut off with dots.
// NAME: XuiFont_LayoutTruncated
struct TextLayout {
    int MeasureLine(const wchar_t* text, bool b, unsigned flags);
    int SplitLine(const wchar_t** pp, unsigned flags, int remain, int width, int* a, int* w, const wchar_t** end, int* x);
    int LayoutRuns(const wchar_t* text, unsigned flags, int width, int maxLines, int maxChars, int* pLines, int* pWidth);
};

// FUNCTION: 00baa19b
int TextLayout::LayoutRuns(const wchar_t* text, unsigned flags, int width, int maxLines, int maxChars, int* pLines, int* pWidth)
{
    if (text == 0 || width < 0 || maxLines == 0 || maxChars == 0 || pLines == 0 || pWidth == 0)
        return 0x80070057;
    for (;;) {
        *pLines = 0;
        *pWidth = 0;
        int lines = 0;
        const wchar_t* p = text;
        const wchar_t* end = 0;
        int a = 0;
        int w = 0;
        int maxW = 0;
        int x;
        const wchar_t* start;
        if (maxLines < 0) maxLines = 0x7fffffff;
        if (maxChars < 0) maxChars = 0x7fffffff;
        if (flags & 0x20) maxLines = 1;
        for (; lines < maxLines; lines++) {
            if (p == 0 || *p == 0) break;
            int remain = maxChars - (int)(p - text);
            if (remain <= 0) break;
            start = p;
            int hr = SplitLine(&p, flags, remain, width, &a, &w, &end, &x);
            if (hr < 0) return hr;
            if (x != 0) goto retry;
            if (p == end) p++;
            else p = end;
            if (w > maxW) maxW = w;
        }
        *pLines = lines;
        *pWidth = maxW;
        return 0;
    retry:
        width = MeasureLine(start, (flags >> 4) & 1, flags);
    }
}
