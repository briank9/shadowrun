// STATUS: MATCH
// DOES: [Containers] Destroys an object with four arrays of 4-byte entries and frees them.
// NAME: hkFloatBatch4_dtor_00a47960
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsIndex;

struct Pool { void FreeBlock(void* p, unsigned size, int tag) throw(); };

struct Buf {
  void* data;
  int count;
  int cap;
  ~Buf() {
    if (!(cap & 0x80000000)) {
      unsigned n = cap & 0x3fffffff;
      Pool* p = (Pool*)TlsGetValue(g_tlsIndex);
      p->FreeBlock(data, n * 4, 0x15);
    }
  }
};

struct Owner {
  int pad_0[3];
  Buf b0;
  Buf b1;
  Buf b2;
  Buf b3;
  ~Owner();
};

// FUNCTION: 00a47960
Owner::~Owner() {}
