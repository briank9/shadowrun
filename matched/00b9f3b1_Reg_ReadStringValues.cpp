// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Reads the composed text, its colours and the cursor position from the Windows input method and shows them.
// NAME: XuiMultilineEdit_ReadComposition
typedef long (__stdcall *ImmGetCompStrFn)(void* himc, unsigned long index, void* buf, unsigned long len);
extern ImmGetCompStrFn g_pImmGetCompositionStringW;

struct ImeHandler {
    void ParseComposition(unsigned short* str, int cursor, unsigned char* attr);
    void ReadComposition(void* himc);
};

// FUNCTION: 00b9f3b1
void ImeHandler::ReadComposition(void* himc)
{
    unsigned short str[256];
    unsigned char attr[256];
    long n = g_pImmGetCompositionStringW(himc, 8, str, sizeof(str));
    str[(unsigned long)n / sizeof(unsigned short)] = 0;
    g_pImmGetCompositionStringW(himc, 0x10, attr, sizeof(attr));
    int cursor = (unsigned short)g_pImmGetCompositionStringW(himc, 0x80, 0, 0);
    ParseComposition(str, cursor, attr);
}
