// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Inserts characters at a position of an edit buffer; the memory is doubled when needed.
// NAME: XuiTextBuffer_Insert
extern "C" void* __cdecl memmove(void*, const void*, unsigned int);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
void* __stdcall Mem_Realloc(void* p, unsigned int size);

struct WideStr {
    unsigned short* src;
    int pad_4;
    int changed;
    unsigned short* buf;
    int dirty;
    unsigned short fill;
    short pad_16;
    unsigned int cap;
    int len;
    int InsertAt(int pos, const unsigned short* s, int count);
};

// FUNCTION: 00b9ba14
int WideStr::InsertAt(int pos, const unsigned short* s, int count)
{
    changed = 1;
    dirty = 1;
    unsigned int cb = count * 2;
    unsigned int need = cb + len * 2 + 2;
    if (cap < need) {
        unsigned int newCap = cap * 2;
        if (newCap < need)
            newCap = need;
        unsigned short* p = (unsigned short*)Mem_Realloc(src, newCap);
        if (p == 0)
            return 0x8007000e;
        src = p;
        cap = newCap;
    }
    memmove(src + pos + count, src + pos, (len - pos) * 2);
    memcpy(src + pos, s, cb);
    len += count;
    src[len] = 0;
    return 0;
}
