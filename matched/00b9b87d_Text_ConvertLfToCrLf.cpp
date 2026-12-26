// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Hands out the text of an edit buffer with Windows line ends and builds that copy after a change.
// NAME: XuiTextBuffer_GetCrLfText
void __stdcall SafeFree_Object(void* p);
void* __stdcall Mem_AllocWithFloatConst(unsigned int size);

struct WideStr {
    unsigned short* src;
    unsigned short* crlf;
    int changed;
    int pad_c[4];
    int len;
    int ConvertLfToCrLf(unsigned short** out);
};

// FUNCTION: 00b9b87d
int WideStr::ConvertLfToCrLf(unsigned short** out)
{
    if (changed == 0) {
        *out = crlf;
        return 0;
    }
    *out = 0;
    SafeFree_Object(crlf);
    crlf = 0;
    int n = 0;
    const unsigned short* s;
    for (s = src; *s != 0; s++) {
        if (*s == 10)
            n++;
    }
    int total = len + n;
    crlf = (unsigned short*)Mem_AllocWithFloatConst(total * 2 + 2);
    if (crlf == 0)
        return 0x8007000e;
    s = src;
    int i;
    for (i = 0; *s != 0 && i < total; s++) {
        if (*s == 10) {
            crlf[i] = 13;
            i++;
            if (i >= total)
                break;
        }
        crlf[i] = *s;
        i++;
    }
    crlf[i] = 0;
    *out = crlf;
    changed = 0;
    return 0;
}
