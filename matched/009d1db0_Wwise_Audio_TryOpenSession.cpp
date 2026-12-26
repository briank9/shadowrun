// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Opens the sound output through DirectSound at 48000 Hz and 16 bits, with two or six channels as Windows is set up.
// NAME: Wwise::SinkDirectSound_Open
// FUNCTION: 009d1db0 ?TryOpenSession@AudioOut@@QAEHE@Z
#include <string.h>
typedef unsigned long DWORD; typedef unsigned short WORD;
struct AkGuid { unsigned a, b, c, d; };
extern const AkGuid g_f653fc;
struct Fmt { WORD wFormatTag; WORD nChannels; DWORD nSamplesPerSec; DWORD nAvgBytesPerSec; WORD nBlockAlign; WORD wBitsPerSample; WORD cbSize; WORD valid; DWORD mask; AkGuid sub; };
struct Desc { DWORD dwSize, dwFlags, dwBufferBytes, dwReserved; Fmt* lpwfxFormat; AkGuid guid; };
struct Buf { virtual long __stdcall QI(const AkGuid& iid, void** out) = 0; virtual DWORD __stdcall AddRef() = 0; virtual DWORD __stdcall Release() = 0; virtual long __stdcall Create(const Desc* d, Buf** o, void* u) = 0; };
struct Session {
  virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0; virtual void v0c() = 0;
  virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1c() = 0;
  virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2c() = 0;
  virtual long __stdcall Open(int a, int b, int c) = 0;     // +0x30
  virtual void v34() = 0;
  virtual long __stdcall SetFormat(Fmt* f) = 0;             // +0x38
  virtual void v3c() = 0; virtual void v40() = 0; virtual void v44() = 0;
  virtual long __stdcall Close() = 0;                       // +0x48
};
extern bool g_glob;            // 0x195afda
extern WORD g_blockSize;       // 0x195afd8
extern Buf* g_ds;              // 0x195b434
static __declspec(noinline) void InitFmt(WORD ch, Fmt* p)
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
struct AudioOut {
  char p0[0x18];
  int cfg;                 // +0x18
  Session* session;        // +0x1c
  int TryOpenSession(unsigned char mode);
};
int AudioOut::TryOpenSession(unsigned char mode)
{
    Fmt f;
    Desc d = {0};
    WORD ch;
    if (mode == 3 || (mode > 4 && mode <= 7)) {
        cfg = 0x3f; d.dwBufferBytes = g_blockSize * 12 * 1024; ch = 6;
    } else {
        cfg = 3; d.dwBufferBytes = g_blockSize * 4 * 1024; ch = 2;
    }
    session->Close();
    InitFmt(ch, &f);
    if (session->SetFormat(&f) >= 0) {
        do {
            if (session->Open(0, 0, 1) < 0) break;
            d.dwSize = sizeof(Desc);
            d.dwFlags |= 0x10080;
            if (g_glob) d.dwFlags |= 0x8000;
            d.lpwfxFormat = &f;
            Buf* tmp = 0;
            long hr = g_ds->Create(&d, &tmp, 0);
            if (hr < 0) {
                if (cfg != 0x3f) { cfg = 0; return 0x44; }
                cfg = 3; d.dwBufferBytes = g_blockSize * 4 * 1024;
                session->Close();
                InitFmt(2, &f);
                continue;
            }
            tmp->Release();
            return 1;
        } while (session->SetFormat(&f) >= 0);
    }
    cfg = 0;
    return 2;
}
