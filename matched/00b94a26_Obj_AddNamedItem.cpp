// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Moves the text cursor of an edit field one character to the right and scrolls when needed.
// NAME: XuiEdit_CursorRight
#include <wchar.h>
#pragma intrinsic(wcslen)

struct FRect { float l, t, r, b; };

int __stdcall Resource_IsValid(void* p);                       // 0xb89365
void* __stdcall Xui_GetOrComputeValue(void* p);                // 0xb80c96
int __stdcall Text_QueryRectLocked(void* ctx, const wchar_t* s, unsigned n, int a, int b, FRect* r); // 0xbaadb9

struct TextObj {
    void* m_0;
    char pad4[0x58 - 4];
    void* m_58;
    const wchar_t* m_text;   // +0x5c
    int m_60;
    char pad64[0x6c - 0x64];
    unsigned m_6c;
    int pad70;
    unsigned m_74;
    char pad78[0x80 - 0x78];
    int m_80;
    char pad84[0x8c - 0x84];
    int m_8c;
    int pad90;
    unsigned m_flags;        // +0x94
    char pad98[0xc0 - 0x98];
    float m_w;               // +0xc0
    float m_h;               // +0xc4

    void AdjustLayout();     // 0xb94694
    int Update();            // 0xb911f3
    int AddNamedItem();
};

// FUNCTION: 00b94a26
int TextObj::AddNamedItem()
{
    if (!m_text || !Resource_IsValid(m_0))
        return 0x8000ffff;
    if (m_74 + m_6c >= wcslen(m_text))
        return 0x8000ffff;
    FRect r;
    r.l = 0.0f;
    r.t = 0.0f;
    const wchar_t* s = m_text + m_8c;
    r.r = m_w;
    r.b = m_h;
    unsigned len = wcslen(s);
    void* ctx = Xui_GetOrComputeValue(m_58);
    if (!ctx)
        return 0x8000ffff;
    if (m_flags & 1) {
        if (m_flags & 2)
            return 0x8000ffff;
        Text_QueryRectLocked(ctx, s, len, m_60, m_80, &r);
        if (!(r.r > m_w))
            return 0x8000ffff;
        AdjustLayout();
    } else {
        m_6c++;
        Text_QueryRectLocked(ctx, s, len < m_6c + 1 ? len : m_6c + 1, m_60, m_80, &r);
        if (r.r > m_w)
            AdjustLayout();
    }
    return Update();
}
