// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Opens a font file and reads its directory, either of the packed kind or as a normal TrueType file.
// NAME: FontFile_Load
// Font_LoadFtxtOrGlyfTable: static helper, font object in ebx (register convention, built from its caller below).
struct Buf { void* data; unsigned handle; unsigned size; };

long __stdcall Doc_LoadWidePath(const unsigned short* path, Buf* buf);
long __stdcall Buf_ReadRangeChecked(Buf* buf, unsigned off, unsigned n, void* out);
void __stdcall Buf_ReleaseIfAllocated(Buf* buf);
extern int g_fontNoGlyf;

struct Font {
    char pad_0[0x14];
    Buf buf;        // 0x14
    long LoadHeaderBlob();
    long ParseGlyfTable();
};


// FUNCTION: 00bb2119 ?LoadFtxtOrGlyf@@YGJPAUFont@@PBG@Z
static __declspec(noinline) long __stdcall LoadFtxtOrGlyf(Font* f, const unsigned short* path) {
    unsigned long tag = 0;
    long hr = Doc_LoadWidePath(path, &f->buf);
    if (hr < 0) goto done;
    if (f->buf.size < 12) goto bad;
    hr = Buf_ReadRangeChecked(&f->buf, 0, 4, &tag);
    if (hr < 0) goto fail;
    {
        unsigned char* t = (unsigned char*)&tag;
        if ((((((unsigned)t[0] << 8) | t[1]) << 8 | t[2]) << 8 | t[3]) == 0x78747466)
            return f->LoadHeaderBlob();
    }
    if (g_fontNoGlyf) {
bad:
        hr = -1;
fail:
        Buf_ReleaseIfAllocated(&f->buf);
done:
        return hr;
    }
    return f->ParseGlyfTable();
}

void* __cdecl Mem_Alloc(unsigned n);
void __stdcall ListHead_Init(Font* f);
void __stdcall Font_InitSub(Font* f, void* sub);
long __stdcall Font_FinishSub(void* sub, int a, int b);
void __stdcall Font_Destroy(Font* f);

long __stdcall Font_Create(const unsigned short* path, Font** out) {
    Font* f = (Font*)Mem_Alloc(0x300);
    if (f == 0) return -8;
    ListHead_Init(f);
    void* sub = (char*)f + 0x130;
    Font_InitSub(f, sub);
    long hr = LoadFtxtOrGlyf(f, path);
    if (hr >= 0) {
        hr = Font_FinishSub(sub, ((int*)f)[10], ((int*)f)[8]);
        if (hr >= 0) { *out = f; return 0; }
    }
    Font_Destroy(f);
    return hr;
}
