// STATUS: 85.1% stack-slot choice differs: lines lands in the size arg slot (orig: clip slot, end in size slot); hr spill not packed into x slot (frame 0x14 vs 0x10)
// FLAGS: /O1 /Oy- /Gy
void* __stdcall Mem_Alloc(unsigned size);   // 0x427700
void __stdcall Mem_Free(void* p);           // 0x427720

struct IRect { int left, top, right, bottom; };

struct TextLayout {
    char pad_0[0x14];
    bool m_ready;   // +0x14
    int GetLineHeight(int size);   // 0xba7c18
    int SplitLine(const wchar_t** pp, unsigned flags, int remain, int width, int* a, int* w, const wchar_t** end, int* x);
    int Tokenize(const wchar_t* text, unsigned flags, int width, int maxLines, int maxChars, int* pLines, int* pWidth);
    int SplitRangeChunks(const wchar_t* text, int count, unsigned flags, int size, bool clip, IRect* rc, int* pCount, int** pChunks);
};

// FUNCTION: 00baac56
int TextLayout::SplitRangeChunks(const wchar_t* text, int count, unsigned flags, int size, bool clip, IRect* rc, int* pCount, int** pChunks)
{
    if (pCount) *pCount = 0;
    if (pChunks) *pChunks = 0;
    if (!m_ready)
        return 0x8000ffff;
    int len;
    if (count == -1) {
        len = 0x7fffffff;
    } else {
        if (count < 0) return 0;
        len = count;
        if (len == 0) return 0;
    }
    int lineH = GetLineHeight(size);
    int width = rc->right - rc->left;
    int height = rc->bottom - rc->top;
    if (clip && lineH > height)
        return 0;
    int maxLines = 0x7fffffff;
    if (clip && lineH != 0)
        maxLines = height / lineH;
    const wchar_t* p;
    int lines = 0;
    int hr = Tokenize(text, flags, width, maxLines, len, &lines, (int*)&p);
    if (hr < 0)
        return hr;
    if (lines <= 0)
        return 0;
    int* arr = (int*)Mem_Alloc(lines * 4);
    if (arr == 0)
        return 0x8007000e;
    {
    p = text;
    const wchar_t* end = 0;
    int a = 0;
    int w = 0;
    for (int i = 0; i < lines; i++) {
        int idx = (int)(p - text);
        arr[i] = idx;
        int x;
        hr = SplitLine(&p, flags, len - idx, width, &a, &w, &end, &x);
        if (hr < 0) {
            Mem_Free(arr);
            return hr;
        }
        if (p == end) p++;
        else p = end;
    }
    }
    if (pCount) *pCount = lines;
    if (pChunks) *pChunks = arr;
    return 0;
}
