// STATUS: MATCH
// DOES: [Rendering] Lays out a text block and stores the measured width and height in the rectangle.
// FILLER: Tn(x) = x ? x : x is a no-code knob: it loads the line count before the multiply.
// FLAGS: /O1 /Oy- /Gy
template<class X> __forceinline X Tn(X x) { return x ? x : x; }
struct RECT_ { int Width() const { return right - left; } int left, top, right, bottom; };
int __stdcall Obj_ComputeScrollOffset(int v);

struct TextObj {
    char pad_0[0x14];
    char m_bInit;
    long Text_TokenizeLimited(int a, unsigned flags, int width, int max, int text, int* lines, int* used);
    long Text_LayoutRunsLoop(int a, unsigned flags, int width, int max, int text, int* lines, int* used);
    long ReadBlock(int a, int text, unsigned flags, int font, int prc);
};

// FUNCTION: 00baabd1
long TextObj::ReadBlock(int a, int text, unsigned flags, int font, int prc)
{
    RECT_* rc;
    if (!m_bInit)
        return 0x8000ffff;
    if (text == 0)
        return 0;
    int h = Obj_ComputeScrollOffset(font); rc = (RECT_*)prc; font = 0; prc = 0;
    long hr;
    if (flags & 0x2000) { hr = Text_TokenizeLimited(a, flags, rc->Width(), -1, text, &prc, &font); if (hr < 0) return hr; }
    else { hr = Text_LayoutRunsLoop(a, flags, rc->Width(), -1, text, &prc, &font); if (hr < 0) return hr; }
    rc->right = rc->left + font; rc->bottom = Tn(prc) * h + rc->top; return 0; // FILLER: see the header
}
