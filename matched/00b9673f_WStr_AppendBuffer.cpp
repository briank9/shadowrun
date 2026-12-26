// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Inserts characters into the text of an edit field; refused when it is read-only, off or would get longer than the limit.
// NAME: XuiEdit_InsertText
#include <string.h>
#pragma intrinsic(wcslen)

int __stdcall Resource_GetValueAfterZeroInit7D2(int v);
void* __stdcall Mem_Realloc(void* p, unsigned size);   // 0x427740

struct XuiObj {
    int v0;
    char pad_4[0x58];
    wchar_t* text;      // +0x5c
    int pad60[3];
    int f6c;            // +0x6c
    int pad70;
    int f74;            // +0x74
    int pad78[5];
    unsigned capacity;  // +0x8c
    unsigned maxLen;    // +0x90
    unsigned char flags; // +0x94
    __forceinline unsigned Len() const {
        unsigned n;
        if (!text)
            n = 0;
        else
            n = wcslen(text);
        return n;
    }
    void Refresh();                 // 0xb8cf0d
    void Seek(int pos);             // 0xb95fb8
    int Update();                   // 0xb911f3
    int AppendBuffer(unsigned pos, const wchar_t* src, unsigned count);
};

// FUNCTION: 00b9673f
int XuiObj::AppendBuffer(unsigned pos, const wchar_t* src, unsigned count)
{
    if ((flags & 1) || !Resource_GetValueAfterZeroInit7D2(v0))
        return 0x8000ffff;
    unsigned len = Len();
    if (len + count > maxLen)
        return 0x80070057;
    if (capacity <= len + count) {
        wchar_t* p = (wchar_t*)Mem_Realloc(text, (len + count + 50) * 4);
        if (!p)
            return 0x8007000e;
        capacity = len + count + 50;
        text = p;
        p[len] = 0;
    }
    for (unsigned i = len + count; i > pos; i--)
        text[i] = text[i - count];
    for (unsigned j = 0; j < count; j++)
        text[pos + j] = src[j];
    Refresh();
    if (pos <= (unsigned)(f74 + f6c))
        Seek(f74 + f6c + count);
    return Update();
}
