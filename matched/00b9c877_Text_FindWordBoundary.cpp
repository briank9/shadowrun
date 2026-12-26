// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Finds the start of the next word after a position, using the character classes of Windows.
// NAME: XuiMultilineEdit_NextWord
typedef unsigned short WORD;
typedef const unsigned short* LPCWSTR;
extern "C" __declspec(dllimport) int __stdcall GetStringTypeW(unsigned long, LPCWSTR, int, WORD*);

struct StrObj {
    unsigned int d0;
    char pad_4[0x10];
    short s14;
    long GetValueOrRebuild(const unsigned short** out);
};

struct Text {
    int vt;
    StrObj str;
    int pad_1c;
    int len;
    int FindWordBoundary(int pos);
};

// FUNCTION: 00b9c877
int Text::FindWordBoundary(int pos) {
    const unsigned short* s;
    if (str.GetValueOrRebuild(&s) < 0) return pos;
    int i = pos;
    if (i >= len) i = len;
    WORD prev = 0xffff;
    while (i < len) {
        unsigned int ch = s[i];
        WORD type;
        if (!GetStringTypeW(4, (LPCWSTR)&ch, 1, &type)) { i++; break; }
        type &= 0x7fff;
        if (prev != 0xffff && type != prev) break;
        prev = type;
        i++;
        if (type == 0x100) break;
    }
    return i;
}
