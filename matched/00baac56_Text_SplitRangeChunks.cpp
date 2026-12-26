// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Breaks a text into lines for a rectangle and hands out the position where each line starts.
// NAME: XuiFont_GetLineStarts
void* __stdcall Mem_Alloc(unsigned size);   // 0x427700
void __stdcall Mem_Free(void* p);           // 0x427720

struct IRect { int left, top, right, bottom; };

struct TextLayout {
    char pad_0[0x14];
    bool m_ready;   // +0x14
    int GetLineHeight(int size);   // 0xba7c18
    // 0xba9d18
    int SplitLine(const wchar_t** text, unsigned flags, int remain, int width, int* length, int* lineWidth, const wchar_t** next, int* clipped);
    // 0xbaa2e8; noalias decides which dead parameter slots the caller's locals get
    __declspec(noalias) int Tokenize(const wchar_t* text, unsigned flags, int width, int maxLines, int maxChars, int* pLines, int* pWidth);
    int SplitRangeChunks(const wchar_t* text, int count, unsigned flags, int size, bool clip, IRect* rc, int* pCount, int** pChunks);
};

__forceinline int SplitNext(TextLayout* t, const wchar_t** text, unsigned flags, int remain, int width, int* length, int* lineWidth, const wchar_t** next, int* clipped)
{
    return t->SplitLine(text, flags, remain, width, length, lineWidth, next, clipped);
}

// Splits the text into lines that fit rc and returns the start index of each line.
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
    int lines = 0;
    const wchar_t* p;   // also receives the unused width result of Tokenize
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
        const wchar_t* next = 0;
        // The ignored "clipped" result and the return code share one stack slot, next to length.
        struct { int hr; int length; } s;
        s.length = 0;
        int lineWidth = 0;
        for (int i = 0; i < lines; i++) {
            arr[i] = (int)(p - text);
            s.hr = SplitNext(this, &p, flags, len - arr[i], width, &s.length, &lineWidth, &next, &s.hr);
            if (s.hr < 0) {
                Mem_Free(arr);
                return s.hr;
            }
            if (p == next) p++;
            else p = next;
        }
    }

    if (pCount) *pCount = lines;
    if (pChunks) *pChunks = arr;
    return 0;
}
