// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Deletes a number of characters from the text of an edit field and corrects the text cursor.
// NAME: XuiEdit_DeleteText
#include <string.h>
#pragma intrinsic(wcslen)

int __stdcall Resource_GetValueAfterZeroInit7D2(int v);

struct XuiObj {
    int v0;
    char pad_4[0x58];
    wchar_t* text;      // +0x5c
    int pad60[3];
    int f6c;            // +0x6c
    int pad70;
    int f74;            // +0x74
    int pad78[7];
    unsigned char flags; // +0x94
    void Refresh();                 // 0xb8cf0d
    void Seek(int pos);             // 0xb95fb8
    int Update();                   // 0xb911f3
    int InsertWide(unsigned pos, unsigned count);
};

// FUNCTION: 00b96848
int XuiObj::InsertWide(unsigned pos, unsigned count)
{
    if ((flags & 1) || !Resource_GetValueAfterZeroInit7D2(v0))
        return 0;
    unsigned len;
    if (!text)
        len = 0;
    else
        len = wcslen(text);
    if (pos + count > len)
        return 0x80070057;
    for (unsigned i = pos + count; i <= len; i++)
        text[i - count] = text[i];
    Refresh();
    if (f74 + f6c > pos)
        Seek(f74 + f6c - count);
    return Update();
}
