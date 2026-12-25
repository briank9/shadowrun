// STATUS: 34.9%, 20 wrong rows (before 25), position and byte count read through getters; ours calls Impl::Advance where the original has it inline (forced inline moves s to ebx and gives 93 rows)
// DOES: [Audio] Sound read callback: reads a block from the package stream or from the file (waiting when no event was given), checks the data against its hash table, moves the read position on and returns the sound engine result code.
// NOTE: Impl::Advance is our own helper; the original has its code inline at the end.
#include <string.h>
#pragma intrinsic(memset)

typedef unsigned long DWORD;
typedef int BOOL; typedef unsigned __int64 u64;
typedef void* HANDLE;
struct OVERLAPPED { DWORD Internal; DWORD InternalHigh; DWORD Offset; DWORD OffsetHigh; HANDLE hEvent; __forceinline void SetPos(unsigned __int64 v) { Offset = (DWORD)v; OffsetHigh = (DWORD)(v >> 32); } __forceinline unsigned __int64 Pos() const { return ((unsigned __int64)OffsetHigh << 32) | Offset; } };
__forceinline DWORD Hi(unsigned __int64 v) { return (DWORD)(v >> 32); }
__forceinline unsigned __int64 MakeU(DWORD h, DWORD l) { return ((unsigned __int64)h << 32) | l; }

extern "C" __declspec(dllimport) HANDLE __stdcall CreateEventA(void*, BOOL, BOOL, const char*);
extern "C" __declspec(dllimport) BOOL __stdcall CloseHandle(HANDLE);
extern "C" __declspec(dllimport) BOOL __stdcall ReadFile(HANDLE, void*, DWORD, DWORD*, OVERLAPPED*);
extern "C" __declspec(dllimport) DWORD __stdcall GetLastError();
extern "C" __declspec(dllimport) BOOL __stdcall GetOverlappedResult(HANDLE, OVERLAPPED*, DWORD*, BOOL);

struct Hash {
  int d[8];
  bool Equals(const Hash* o);   // 0x484bd0
};
void __cdecl Crypto_DeriveKey32(const void* p, DWORD n, Hash* out);   // 0x487660

struct Info {
  int pad_0[2];
  unsigned __int64 size;   // 0x8
  unsigned __int64 base;   // 0x10
  int pad_18;
  Hash* table;             // 0x1c
};

struct Stream {
  bool ReadBlock(void* buf, int pos, DWORD n, DWORD* read);   // 0x52de50
};
struct IdTable {
  Stream* GetValue();   // 0x4dc000
};

struct Impl {
  int mode;                 // 0x0
  union {
    IdTable ids;            // 0x4
    HANDLE hFile;
  };
  union {
    int pos;                // 0x8
    Info* info;
  };
  int pad_c;
  unsigned __int64 cur;     // 0x10
  void* buf;                // 0x18
  int Pos() const { return pos; }
  void Skip(DWORD n) { pos += n; }
  Info* GetInfo() const { return info; }
  __forceinline u64 Cur() const { return cur; }
   void Advance(const DWORD& n, unsigned __int64 off) { cur = n - info->base + off; }
};

struct File {
  char pad_0[0x14];
  Impl* impl;
};

struct Req {
  OVERLAPPED* ov;
  DWORD size;
  DWORD read;
  char useCurrent;
  DWORD Size() const { return size; } DWORD Got() const { return read; } OVERLAPPED* Ov() const { return ov; }
  int Result() const { return read < size ? 0x11 : 0x2d; }
};

__forceinline bool Verify(Impl* s, void* buf, DWORD left, unsigned __int64 off) {
  unsigned chunks = (left + 0x27fff) / 0x28000;
  char* p = (char*)buf;
  for (unsigned i = 0; i < chunks; i++) {
    DWORD c = left < 0x28000 ? left : 0x28000;
    Hash h;
    Crypto_DeriveKey32(p, c, &h);
    Info* in = s->info;
    unsigned idx = (unsigned)((off - in->base) / 0x28000);
    if (!h.Equals(&in->table[idx + i])) return false;
    left -= 0x28000;
    p += 0x28000;
  }
  return true;
}

namespace Adept {
struct WSoundIO {
  int vf03(File* f, void* buf, Req* r);
};

// FUNCTION: 004dd040
int WSoundIO::vf03(File* f, void* buf, Req* r) {
  Impl* s = f->impl;
  if (s == 0 || buf == 0 || r->ov == 0) return 0x1f;
  if (s->mode == 0) {
    Stream* st = s->ids.GetValue();
    if (st != 0) {
      if (!r->useCurrent) s->pos = r->ov->Offset;
      DWORD* rd = &r->read;
      if (st->ReadBlock(buf, s->Pos(), r->size, rd)) {
        s->pos += *rd;
        return r->Result();
      }
    }
    return 2;
  }
  HANDLE ev = 0;
  OVERLAPPED ov;
  if (r->ov->hEvent != 0) {
    ov = *r->ov;
    s->buf = buf;
  } else {
    ev = CreateEventA(0, 1, 0, 0);
    if (ev == 0) return 2;
    memset(&ov, 0, sizeof ov);
    ov.hEvent = ev;
  }
  unsigned __int64 off;
  if (r->useCurrent)
    off = s->cur;
  else
    off = MakeU(r->ov->OffsetHigh, r->ov->Offset);
  if (off >= s->info->size) {
    if (ev) CloseHandle(ev);
    return 0x11;
  }
  unsigned __int64 remain = s->info->size - off;
  DWORD n = r->size;
  if (remain < n) n = ((DWORD)remain + 0x7fff) & 0xffff8000;
  off += s->info->base;
ov.Offset = (DWORD)off; ov.OffsetHigh = Hi(off); DWORD* pr = &r->read;
  BOOL ok = ReadFile(s->hFile, buf, n, pr, &ov);
  if (r->ov->hEvent != 0) {
    if (!ok) {
      DWORD e = GetLastError();
      if (e == 0x26) return 0x11;
      return e != 0x3e5 ? 2 : 0x2e;
    }
  } else {
    if (!ok && GetLastError() == 0x3e5) ok = GetOverlappedResult(s->hFile, &ov, pr, 1);
    CloseHandle(ev);
    if (!ok) return 2;
  }
  if (*pr > remain) *pr = (DWORD)remain;
  if (!Verify(s, buf, *pr, off)) return 2;
  s->Advance(r->Got(), off);
  return r->Result();
}
}
