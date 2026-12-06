// STATUS: 70.7% else-call is laid out inline (original: moved after the epilogue, jmp back); h multiply operand order; volatile h needed to keep it spilled
// FLAGS: /O1 /Oy- /Gy
struct RECT_ { int left, top, right, bottom; };
int __stdcall Obj_ComputeScrollOffset(int v);

struct TextObj {
    char pad_0[0x14];
    char m_bInit;
    long Text_TokenizeLimited(int a, unsigned flags, int width, int max, int text, int* lines, int* used);
    long Text_LayoutRunsLoop(int a, unsigned flags, int width, int max, int text, int* lines, int* used);
    __forceinline long Layout(int a, unsigned flags, int width, int max, int text, int* lines, int* used) {
        if (flags & 0x2000) return Text_TokenizeLimited(a, flags, width, max, text, lines, used);
        return Text_LayoutRunsLoop(a, flags, width, max, text, lines, used);
    }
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
    volatile int h = Obj_ComputeScrollOffset(font);
    rc = (RECT_*)prc;
    font = 0;
    prc = 0;
    long hr = Layout(a, flags, rc->right - rc->left, -1, text, &prc, &font);
    if (hr < 0)
        return hr;
    rc->right = rc->left + font;
    rc->bottom = prc * h + rc->top;
    return 0;
}



