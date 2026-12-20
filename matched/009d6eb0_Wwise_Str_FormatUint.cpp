// FUNCTION: 009d6eb0
// STATUS: PARTIAL
// COMPILER: 1310
// FLAGS: /O2 /Gy
#include <wchar.h>
struct StreamMgr {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual int OpenById(int id, void* a, void* b);
    virtual int OpenByName(int id, void* a, void* b);
};
extern StreamMgr* g_pStreamMgr;
struct StrSink {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void Set(const wchar_t* s);
    virtual void v14();
    virtual void Done();
};
struct Sub100 { char pad[0x1c]; unsigned int f1c; unsigned int f20; unsigned int f24; };
struct Inner0c { char pad[0x64]; Sub100* p64; char pad68[0x48]; unsigned char fb0; char padb1[0x2b]; int fdc; int fe0; };
struct Reader {
    char pad00[0x0c];
    Inner0c* p0c;
    char pad10[0x14];
    StrSink* p24;
    char pad28[0x08];
    int f30; int f34; int f38;
    char pad3c; unsigned char f3d;
    int FormatUint();
};
extern "C" int __cdecl Parser_ReadTokenResult();
extern "C" int __cdecl Stream_ReadNextSliceDescriptor(int* a, int* b, unsigned int* c, unsigned int* d);
int Reader::FormatUint() {
    if (f3d) return Parser_ReadTokenResult();
    int l28 = 0, l24 = -1;
    unsigned int l2c = 0, l1c = 0;
    if (Stream_ReadNextSliceDescriptor(&l28, &l24, &l2c, &l1c) == 1 && (l28 != 0 || l24 != -1)) {
        Inner0c* i3 = p0c;
        Sub100* s = i3->p64;
        if (s) {
            float params[4];
            params[3] = 0.0f;
            float fv = (float)s->f20;
            params[1] = 0.0f;
            params[2] = 0.0f;
            params[0] = fv * (float)((s->f24 >> 10) & 0x1f) * 0.001f;
            struct OpenOpts { unsigned char b0; int a, b, c, d; unsigned char b1; } opts;
            opts.b0 = i3->fb0;
            if ((s->f1c >> 6) & 1) { f30 = i3->fdc; f38 = i3->fe0; }
            opts.b1 = (unsigned char)((l1c >> 5) & 1);
            wchar_t* str = (wchar_t*)(l2c >> 16);
            opts.a = 0; opts.c = 0; opts.d = 0;
            opts.b = (int)str;
            int r;
            if (l28 == 0) r = g_pStreamMgr->OpenById(l24, &opts, params);
            else r = g_pStreamMgr->OpenByName(l28, &opts, params);
            if (r == 1) {
                wchar_t buf[16];
                const wchar_t* out = str;
                if (!out) { swprintf(buf, L"%u", opts.c); out = buf; }
                p24->Set(out);
                p24->Done();
                return Parser_ReadTokenResult();
            }
            return r;
        }
    }
    return 2;
}
