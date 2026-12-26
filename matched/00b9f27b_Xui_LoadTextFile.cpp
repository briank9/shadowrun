// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Handles a change of the text the Windows input method is composing: puts in the finished text and shows the unfinished one.
// NAME: XuiMultilineEdit_OnImeComposition
extern void* (__stdcall *g_resOpen)(void* mod);
extern unsigned (__stdcall *g_resRead)(void* h, unsigned what, void* buf, unsigned size);
extern void (__stdcall *g_resClose)(void* mod, void* h);

struct XuiText {
    char pad[0xbc];
    int inited;
    int IsReady();
    void InitOnce();
    void ReleaseCached();
    void Insert(wchar_t* s, unsigned n);
    void Parse(wchar_t* s, unsigned id, char* extra);
    void Load(void* mod, int a2, int a3, unsigned flags);
};

// FUNCTION: 00b9f27b
void XuiText::Load(void* mod, int a2, int a3, unsigned flags)
{
    wchar_t text[256];
    char extra[256];
    if (!IsReady())
        return;
    if (inited == 0)
        InitOnce();
    void* h = g_resOpen(mod);
    if (h == 0)
        return;
    unsigned id = (unsigned short)g_resRead(h, 0x80, 0, 0);
    if (flags & 0x800) {
        ReleaseCached();
        unsigned n = g_resRead(h, 0x800, text, 0x200) >> 1;
        text[n] = 0;
        Insert(text, n);
        if (flags & 8)
            InitOnce();
    }
    if (flags & 8) {
        unsigned n = g_resRead(h, 8, text, 0x200) >> 1;
        text[n] = 0;
        g_resRead(h, 0x10, extra, 0x100);
        Parse(text, id, extra);
    }
    g_resClose(mod, h);
}
