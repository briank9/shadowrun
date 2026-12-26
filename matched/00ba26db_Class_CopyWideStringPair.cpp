// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Copies a named frame with its two texts.
// NAME: XuiNamedFrame_Copy
struct StringPair {
    wchar_t* first;
    int x, y;
    wchar_t* second;
};
void __stdcall Clear(StringPair*);
long __stdcall CopyWideString(wchar_t**, const wchar_t*);

// FUNCTION: 00ba26db
long __stdcall CopyWideStringPair(const StringPair* src, StringPair* dst) {
    Clear(dst);
    dst->x = src->x;
    dst->y = src->y;
    if (!src->first) dst->first = 0;
    else {
        long result = CopyWideString(&dst->first, src->first);
        if (result < 0) return result;
    }
    if (!src->second) dst->second = 0;
    else {
        long result = CopyWideString(&dst->second, src->second);
        if (result < 0) return result;
    }
    return 0;
}
