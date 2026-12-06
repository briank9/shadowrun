// STATUS: 6.3% register/frame layout differs (orig: sub esp,0xc, param_4 kept in ebx); the Read/alloc/memcpy sequence matches in shape
// FasaAnim::RedirectionTable::Load: look up an index in the global table, seek the stream, then read 11 fields
// through the stream's virtual Read (slot 6); if the record count is < 1 it allocates a buffer and copies.
// __thiscall, 3 stack args, ret 0xc.
extern int g_redir_table;                              // DAT_01277b30
extern unsigned g_heap_tls;                            // DAT_0127690c
extern void* g_heap_default;                          // DAT_011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, unsigned heap);
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* dst, unsigned dstSize, const void* src, unsigned count);

namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* what, int);
  virtual ~exception();
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception("bad allocation", 1) {}
};
}

struct Stream {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void Read(void* dst, unsigned n);            // slot 6 (+0x18)
  char pad_4[0xc];
  char* cur;                                           // +0x10
  unsigned end;                                        // +0x14
};

struct Rec {
  char pad_0[0xc];
  int count;                                           // +0x0c
};

struct BinTable {
  int FindIndexBinary(int key, int table);             // Table_FindIndexBinary (0x48dec0)
};

struct RedirectionTable {
  char pad_0[0x40];
  int f40;
  int f44;
  int f48;
  int f4c;
  char f50[8];
  char f58[8];
  void* f60;
  int f64;
  int f68;
  int f6c;
  int f70;
  int f74;
  void LoadStreamPos(Stream* s, int idx);              // Resource_LoadStreamPos (0x49b0e0)
  void Load(Stream* param_2, int param_3, Rec* param_4);
};

// FUNCTION: 004b9000
void RedirectionTable::Load(Stream* param_2, int param_3, Rec* param_4) {
  volatile int saved = (int)param_4;
  Rec* rec = (Rec*)saved;
  BinTable tmp;
  int idx = tmp.FindIndexBinary(param_3, g_redir_table);
  LoadStreamPos(param_2, idx);
  if (rec->count < 1) {
    param_2->Read(f50, 8);
    param_2->Read(f58, 8);
    param_2->Read(&f40, 4);
    param_2->Read(&f44, 4);
    param_2->Read(&f48, 4);
    param_2->Read(&f4c, 4);
    param_2->Read(&f64, 4);
    param_2->Read(&f68, 4);
    param_2->Read(&f6c, 4);
    param_2->Read(&f70, 4);
    param_2->Read(&f74, 4);
    void* dst = Mem_AllocWithTlsHeap(f64, g_heap_tls);
    if (dst == 0) {
      throw std::bad_alloc();
    }
    f60 = dst;
    memcpy_s(dst, f64, param_2->cur, f64);
    param_2->cur = param_2->cur + f64;
    if (param_2->end < (unsigned)param_2->cur) {
      param_2->end = (unsigned)param_2->cur;
    }
  }
}
