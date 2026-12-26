// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Works out the size of the rectangle a text needs with a font and style.
// NAME: XuiMeasureText
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct IRect { int left, top, right, bottom; };

extern char g_textLock[];
extern unsigned g_defaultFlags;
int Text_GetLastValue();

struct Text {
    char pad[0x10];
    int last;
    int Text_ReadBlockAtOffset(const short* s, int a, unsigned flags, int b, IRect* r);
};

// FUNCTION: 00baadb9
int __stdcall Text_QueryRectLocked(Text* t, const short* s, int a, unsigned flags, int b, float* rc)
{
    if (rc == 0)
        return 0x80070057;
    if (s == 0 || *s == 0) {
        rc[2] = rc[0];
        rc[3] = rc[1];
        return 0;
    }
    IRect r;
    r.left = (int)rc[0];
    r.top = (int)rc[1];
    r.right = (int)rc[2];
    r.bottom = (int)rc[3];
    if (t == 0)
        return 0x80070057;
    if ((flags & 0x3f0000) == 0)
        flags |= g_defaultFlags;
    EnterCriticalSection(g_textLock);
    int hr = t->Text_ReadBlockAtOffset(s, a, flags, b, &r);
    t->last = Text_GetLastValue();
    LeaveCriticalSection(g_textLock);
    rc[0] = (float)r.left;
    rc[1] = (float)r.top;
    rc[2] = (float)r.right;
    rc[3] = (float)r.bottom;
    return hr;
}
