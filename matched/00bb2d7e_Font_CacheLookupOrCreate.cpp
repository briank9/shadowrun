// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Hands out the open font file with this path, or opens it, reads its tables and puts it into the list.
// NAME: FontFile_Open
#include <string.h>
#include <wchar.h>
#pragma intrinsic(wcscmp, wcslen, wcscpy, memset)
struct Buf { void* data; unsigned handle; unsigned size; };

long __stdcall Doc_LoadWidePath(const unsigned short* path, Buf* buf);
long __stdcall Buf_ReadRangeChecked(Buf* buf, unsigned off, unsigned n, void* out);
void __stdcall Buf_ReleaseIfAllocated(Buf* buf);
extern int g_fontNoGlyf;

struct Font {
    Font* next;         // 0x0
    Font* prev;         // 0x4
    int refs;           // 0x8
    wchar_t* name;      // 0xc
    int f10;            // 0x10
    Buf buf;            // 0x14
    int f20;            // 0x20
    int f24;
    int f28;            // 0x28
    char pad_2c[0x130 - 0x2c];
    char sub[0x2d0 - 0x130];  // 0x130
    wchar_t nameBuf[1]; // 0x2d0
    long LoadHeaderBlob();
    long ParseGlyfTable();
};

static __declspec(noinline) long __stdcall LoadFtxtOrGlyf(Font* f, const wchar_t* path) {
    unsigned long tag = 0;
    long hr = Doc_LoadWidePath((const unsigned short*)path, &f->buf);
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

void* __stdcall Mem_Alloc(unsigned n);
void __stdcall ListHead_Init(Font* f);
void __stdcall Font_InitSub(Font* f, void* sub);
long __stdcall Font_FinishSub(void* sub, int a, int b);
void __stdcall Font_Destroy(Font* f);
void __stdcall List_InsertBefore(Font* f, Font** head);
extern Font* g_fontHead;
extern Font g_fontSentinelEnd;

// FUNCTION: 00bb2d7e ?Font_CacheLookupOrCreate@@YGJPB_WPAPAUFont@@@Z
long __stdcall Font_CacheLookupOrCreate(const wchar_t* path, Font** out) {
    Font* f;
    for (f = g_fontHead; f != &g_fontSentinelEnd; f = f->next) {
        if (wcscmp(f->name, path) == 0)
            goto found;
    }
    f = (Font*)Mem_Alloc(wcslen(path) * 2 + 0x2d2);
    if (f == 0) return -8;
    wcscpy(f->nameBuf, path);
    f->name = f->nameBuf;
    f->f10 = 0;
    f->refs = 1;
    f->f20 = 0;
    f->f28 = 0;
    memset(&f->buf, 0, sizeof(Buf));
    ListHead_Init(f);
    long hr;
    Font_InitSub(f, f->sub);
    hr = LoadFtxtOrGlyf(f, path);
    if (hr < 0) goto fail;
    hr = Font_FinishSub(f->sub, f->f20, f->f28);
    if (hr < 0) {
fail:
        Font_Destroy(f);
        return hr;
    }
    List_InsertBefore(f, &g_fontHead);
    goto done;
found:
    f->refs++;
done:
    *out = f;
    return 0;
}
