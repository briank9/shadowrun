// STATUS: MATCH
// DOES: [Animation] Loads the table that fits the animations of one skeleton to another one.
// NAME: FasaAnim::RedirectionTable::Load
// FasaAnim::RedirectionTable::Load: base-class load with the index looked up in the global table, then 11 fields
// through the stream's virtual Read (slot 6); if the record count is <= 0 it allocates a buffer and copies.
extern int g_redir_table;                              // DAT_01277b30
extern void* g_heap_tls;                            // DAT_0127690c
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* dst, unsigned dstSize, const void* src, unsigned count);

namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& what, int);
  virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(s, 1) {}
  static const char* const s;
};
}

inline void* TlsAlloc(unsigned n) {
  void* p = Mem_AllocWithTlsHeap(n, g_heap_tls);
  if (p == 0) throw std::bad_alloc();
  return p;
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

struct Resource {
  void LoadStreamPos(Stream* s, int idx, Rec* r);      // Resource_LoadStreamPos (0x49b0e0)
  char pad_0[0x40];
};

struct RedirectionTable : Resource {
  int f40;
  int f44;
  int f48;
  int f4c;
  char f50[8];
  char f58[8];
  void* f60;
  unsigned f64;
  int f68;
  int f6c;
  int f70;
  int f74;
  void Load(Stream* s, int key, Rec* r);
};

// FUNCTION: 004b9000
void RedirectionTable::Load(Stream* s, int key, Rec* r) {
  BinTable t;
  LoadStreamPos(s, t.FindIndexBinary(key, g_redir_table), r);
  if (r->count <= 0) {
    s->Read(f50, 8);
    s->Read(f58, 8);
    s->Read(&f40, 4);
    s->Read(&f44, 4);
    s->Read(&f48, 4);
    s->Read(&f4c, 4);
    s->Read(&f64, 4);
    s->Read(&f68, 4);
    s->Read(&f6c, 4);
    s->Read(&f70, 4);
    s->Read(&f74, 4);
    void* dst = TlsAlloc(f64);
    f60 = dst;
    memcpy_s(dst, f64, s->cur, f64);
    s->cur += f64;
    if ((unsigned)s->cur > s->end) {
      s->end = (unsigned)s->cur;
    }
  }
}
