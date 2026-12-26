// FLAGS: /O1 /Gy
// FUNCTION: 00b94b38
// STATUS: MATCH
// DOES: [UI] Sets the text of an edit field and puts the text cursor to its start; refused when it is longer than the limit.
// NAME: XuiEdit_SetText
#include <wchar.h>
#pragma intrinsic(wcslen)

extern "C" void* __stdcall MyAlloc(unsigned int size);
extern "C" void __stdcall MyFree(void* p);

struct XuiThing {
    char pad[0x5c];
    unsigned short* m_str;
    char pad60[0xc];
    int m_6c;
    int m_70;
    int m_74;
    char pad78[0x14];
    unsigned int m_8c;
    unsigned int m_90;

    void helper1();
    long helper2();
    long setText(const wchar_t* s);
};

long XuiThing::setText(const wchar_t* s) {
    unsigned int allocLen;
    unsigned short* buf;
    if (!s) {
        allocLen = 0;
        buf = 0;
    } else {
        unsigned int len = (unsigned int)wcslen(s);
        if (len > m_90) {
            return (long)0x80070057;
        }
        allocLen = len + 0x32;
        buf = (unsigned short*)MyAlloc(allocLen * 4);
        if (!buf) {
            return (long)0x8007000e;
        }
        const wchar_t* src = s;
        wchar_t* d = (wchar_t*)buf;
        wchar_t ch;
        do {
            ch = *src;
            *d = ch;
            ++src;
            ++d;
        } while (ch);
    }
    MyFree(m_str);
    m_str = buf;
    m_8c = allocLen;
    m_6c = 0;
    m_70 = 0;
    m_74 = 0;
    helper1();
    return helper2();
}
