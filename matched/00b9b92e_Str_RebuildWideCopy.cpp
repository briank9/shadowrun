// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Hands out the text of an edit buffer with the password character in place of each letter and builds that copy after a change.
// NAME: XuiTextBuffer_GetPasswordText
void __stdcall SafeFree_Object(void* p);
void* __stdcall Mem_AllocWithFloatConst(unsigned int size);

struct WideStr {
    unsigned short* src;
    int pad_4[2];
    unsigned short* buf;
    int dirty;
    unsigned short fill;
    short pad_16;
    int pad_18;
    int len;
    int RebuildWideCopy(unsigned short** out);
};

// FUNCTION: 00b9b92e
int WideStr::RebuildWideCopy(unsigned short** out)
{
    if (dirty == 0) {
        *out = buf;
        return 0;
    }
    *out = 0;
    SafeFree_Object(buf);
    buf = 0;
    buf = (unsigned short*)Mem_AllocWithFloatConst(len * 2 + 2);
    if (buf == 0) {
        return 0x8007000e;
    }
    for (int i = 0; i < len; i++) {
        if (src[i] != 10) {
            buf[i] = fill;
        } else {
            buf[i] = 10;
        }
    }
    buf[len] = 0;
    *out = buf;
    dirty = 0;
    return 0;
}
