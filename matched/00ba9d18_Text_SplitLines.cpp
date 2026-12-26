// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Finds out how much of a text fits on one line: at spaces and allowed places, with cutting and the marks for shortened text.
// NAME: XuiFont_ParseLine
template<class T> __forceinline T Tn(T x){ return x ? x : x; }
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Font {
    int width(wchar_t);                              // 0xba9af6
    bool isBreak(wchar_t, wchar_t, unsigned);        // 0xba8134
    int splitLines(const wchar_t**, unsigned, int, int, int*, int*, const wchar_t**, int*);
};

__forceinline void skipBreak(const wchar_t*& p)
{
    if (*p == L'\r') ++p;
    if (*p == L'\n') ++p;
}

__forceinline void skipLine(const wchar_t*& p)
{
    while (*p && *p != L'\r' && *p != L'\n') ++p;
    skipBreak(p);
}

// FUNCTION: 00ba9d18
int Font::splitLines(const wchar_t** text, unsigned flags, int maxChars, int maxWidth,
                     int* length, int* lineWidth, const wchar_t** next, int* clipped)
{
    if (!text || !*text || !length || !next || !clipped || !lineWidth)
        return 0x80070057;
    int limit = maxChars;
    if (maxChars < 0) limit = 0x7fffffff;
    const wchar_t* p = *text;
    *length = 0;
    *lineWidth = 0;
    *next = 0;
    int total = 0;
    wchar_t previous = 0;
    *clipped = 0;

    // When displaying the end of a line, trim characters from the left until it fits.
    if ((flags & 0x200) && (flags & 0x10) && !(flags & 0x4000)) {
        int first = 0;
        int end = 0;
        while (p[end] && p[end] != L'\n' && p[end] != L'\r') {
            total += width(p[end]);
            ++end;
        }
        while ((end - first > limit || total > maxWidth) && first < end) {
            *clipped = 1;
            total -= width(p[first]);
            ++first;
        }
        *length = end - first;
        *lineWidth = total;
        *text = p + first;
        p += end;
        skipLine(p);
        *next = flags & 0x20 ? 0 : p;
        return 0;
    }

    while (p - *text < limit) {
        if (!*p) goto complete;
        if (*p == L'\r' || *p == L'\n') break;
        int w = width(*p);
        if (w + total > maxWidth) break;
        total += w;
        previous = *p++;
    }

    // Read the character where the scan stopped; later tests re-read it.
    const wchar_t* start;
    wchar_t c = *p;
    _ReadWriteBarrier();
    if (!c || p - (start = *text) == limit) {
    complete:
        *length = p - *text;
        *lineWidth = total;
        *next = flags & 0x20 ? 0 : p;
    } else if (*p == L'\r' || *p == L'\n') {
        *length = p - start;
        *lineWidth = total;
        skipBreak(p);
        *next = flags & 0x20 ? 0 : p;
    } else if (*p == L' ' && (!p[1] || isBreak(p[1], *p, flags))) {
        *length = p - start;
        *lineWidth = total;
        if (flags & 0x20) {
            *next = 0;
            *clipped = Tn((int)((flags & 0x10) != 0));
        } else {
            while (*p == L' ') ++p;
            bool ended = false;
            if (*p == L'\r') { ++p; ended = true; }
            if (*p == L'\n') { ++p; ended = true; }
            if (!*p) ended = true;
            if ((flags & 0x10) && !ended) {
                skipLine(p);
                *clipped = 1;
            }
            *next = p;
        }
    } else if (isBreak(*p, previous, flags)) {
        *length = p - start;
        *lineWidth = total;
        if (flags & 0x10) {
            skipLine(p);
            *clipped = 1;
        }
        *next = flags & 0x20 ? 0 : p;
    } else if (flags & 0x10) {
        *length = p - start;
        *lineWidth = total;
        *clipped = 1;
        skipLine(p);
        *next = flags & 0x20 ? 0 : p;
    } else {
        // Back up to a legal break, keeping the original fit if none exists.
        const wchar_t* split = p;
        int fitWidth = total;
        while (split > *text && !isBreak(*split, split[-1], flags)) {
            --split;
            fitWidth -= width(*split);
        }
        if (split > *text) {
            *length = split - *text;
            *lineWidth = fitWidth;
            while (*split == L' ') ++split;
            skipBreak(split);
            *next = flags & 0x20 ? 0 : split;
        } else {
            *lineWidth = total;
            *length = p - *text;
            *next = flags & 0x20 ? 0 : p;
        }
    }

    // Discard trailing spaces on wrapped lines, keeping at least the first character.
    if (!(flags & 0x20)) {
        const wchar_t* tail = *text + *length - 1;
        while (tail > *text && *tail == L' ') {
            --tail;
            --*length;
            *lineWidth -= width(L' ');
        }
    }
    return 0;
}
