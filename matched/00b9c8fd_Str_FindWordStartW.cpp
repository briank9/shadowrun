// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Finds the start of the word before a position, using the character classes of Windows.
// NAME: XuiMultilineEdit_PrevWord
extern "C" __declspec(dllimport) int __stdcall GetStringTypeW(unsigned, const wchar_t*, int, unsigned short*);
struct String {
    int data(const wchar_t**);
};
struct Str {
    int unk;
    String s;
    int FindWordStartW(int);
};

// FUNCTION: 00b9c8fd
int Str::FindWordStartW(int pos) {
    const wchar_t* text;
    if (s.data(&text) < 0) return pos;
    int i = pos - 1;
    if (i < 0) i = 0;
    unsigned short prev = 0xffff;
    while (i >= 0) {
        unsigned ch = text[i];
        unsigned short type;
        if (!GetStringTypeW(4, (const wchar_t*)&ch, 1, &type)) {
            ++i;
            break;
        }
        type &= 0x7fff;
        if (prev != 0xffff && type != prev) {
            ++i;
            break;
        }
        prev = type;
        --i;
        if (type == 0x100) break;
    }
    return i;
}
