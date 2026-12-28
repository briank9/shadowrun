// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Prepares the format of the DirectSound buffer for 2 or 6 channels; the source file contains the creation of the buffer as well.
// NAME: Wwise::SinkDirectSound_FillWaveFormat
// FUNCTION: 009d1a60 ?InitFmt@@YAXPAUFmt@@G@Z
#include <string.h>
typedef unsigned long DWORD; typedef unsigned short WORD;
struct AkGuid { unsigned a, b, c, d; };
extern const AkGuid g_f653fc; extern const AkGuid g_fef58c;
struct Fmt { WORD wFormatTag; WORD nChannels; DWORD nSamplesPerSec; DWORD nAvgBytesPerSec; WORD nBlockAlign; WORD wBitsPerSample; WORD cbSize; WORD valid; DWORD mask; AkGuid sub; };
struct Desc { DWORD dwSize, dwFlags, dwBufferBytes, dwReserved; Fmt* lpwfxFormat; AkGuid guid; };
struct Buf { virtual long __stdcall QI(const AkGuid& iid, void** out) = 0; virtual DWORD __stdcall AddRef() = 0; virtual DWORD __stdcall Release() = 0; virtual long __stdcall Create(const Desc* d, Buf** o, void* u) = 0;
 virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1c() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0;
 virtual long __stdcall Lock(DWORD off, DWORD n, void** p1, DWORD* s1, void** p2, DWORD* s2, DWORD fl) = 0; virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0; virtual long __stdcall SetPos(DWORD p) = 0; virtual void v40() = 0; virtual long __stdcall SetFreq(DWORD f) = 0; virtual void v48() = 0; virtual long __stdcall Unlock(void* p1, DWORD s1, void* p2, DWORD s2) = 0; };
extern bool g_glob; extern Buf* g_ds;
struct Sink { char p0[0x18]; int cfg; int p1c; Buf* buf; DWORD size; void* p28; void* p2c; int p30; DWORD m34; int p38[3]; WORD m44; int Init(const int& n); };
static __declspec(noinline) void InitFmt(Fmt* p, WORD ch)
{
    memset(p, 0, sizeof(*p));
    p->nChannels = ch;
    p->nBlockAlign = ch * 2;
    p->nSamplesPerSec = 48000;
    p->wBitsPerSample = 16;
    p->nAvgBytesPerSec = p->nBlockAlign * 48000;
    if (ch == 2) { p->cbSize = 0; p->wFormatTag = 1; }
    else { p->cbSize = 0x16; p->wFormatTag = 0xfffe; p->mask = 0x3f; p->sub = g_f653fc; p->valid = 16; }
}
int Sink::Init(const int& n)
{
    Buf* tmp = 0;
    Fmt f;
    Desc d = {0};
    d.dwSize = sizeof(Desc);
    d.dwFlags |= 0x10080;
    if (g_glob) d.dwFlags |= 0x8000;
    d.lpwfxFormat = &f;
    switch (cfg) {
    case 3: m44 = 4; d.dwBufferBytes = n * 4 * 1024; InitFmt(&f, 2); break;
    case 0x3f: m44 = 12; d.dwBufferBytes = n * 12 * 1024; InitFmt(&f, 6); break;
    default: goto bad;
    }
    size = d.dwBufferBytes;
    m34 = d.dwBufferBytes;
    {
    if (g_ds->Create(&d, &tmp, 0) < 0) goto bad;
    void *p1 = 0, *p2 = 0; DWORD s1, s2;
    if (tmp->QI(g_fef58c, (void**)&buf) < 0) goto bad;
    if (buf->Lock(0, size, &p1, &s1, &p2, &s2, 1) < 0) goto bad;
    p28 = p1; p2c = p1;
    memset(p1, 0, s1);
    if (buf->Unlock(p1, s1, p2, s2) < 0) goto bad;
    buf->SetPos(0);
    buf->SetFreq(48000);
    tmp->Release();
    return 1;
    }
bad:
    if (buf) { buf->Release(); buf = 0; }
    if (tmp) tmp->Release();
    return 2;
}
