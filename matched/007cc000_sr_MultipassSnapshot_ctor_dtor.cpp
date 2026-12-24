// STATUS: MATCH
// DOES: [Rendering] Destroys the recorded drawing steps of a frame.
// NAME: sr::MultipassSnapshot::~MultipassSnapshot
// sr::MultipassSnapshot destructor: frees two body-owned buffers, then the members (EH states 9..0), then the
// PixelStorm::PixelStormSnapshot base destructor (0x6ee520).
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag);
// same function (0x466680), declared nothrow for the plain-buffer members (their EH states need no store)
void __stdcall Mem_FreeOrReleaseNT(void* p, void* tag) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct TableRef {
  unsigned h;
  ~TableRef();   // 0x5391d0
};

namespace PixelStorm {
struct PixelStormSnapshot {
  virtual ~PixelStormSnapshot();   // 0x6ee520
  int pad_4[0xd4];
};
}

struct Pair {             // 0x28 bytes, dtor 0x56b880
  int d[10];
  ~Pair();
};

struct BufAt8 {           // dtor 0x7ca810
  int a, b;
  void* p;
  int c, d;
  ~BufAt8() { if (p) Mem_FreeOrReleaseNT(p, DAT_011e86d8); }
};

struct Buf {              // dtor 0x7ca780
  void* p;
  int n;
  ~Buf() { if (p) Mem_FreeOrReleaseNT(p, DAT_011e86d8); }
};

struct RefArray {         // dtor 0x7cbfd0
  int count;
  TableRef* data;
  int a, b, c;
  ~RefArray() { if (data) delete[] data; }
};

namespace sr {
struct MultipassSnapshot : PixelStorm::PixelStormSnapshot {
  int pad_354[3];
  Pair pair;              // 0x360
  BufAt8 b388;            // 0x388
  Buf b39c;               // 0x39c
  RefArray r3a4;          // 0x3a4
  RefArray r3b8;
  RefArray r3cc;
  RefArray r3e0;
  RefArray r3f4;
  RefArray r408;
  int count41c;           // 0x41c
  TableRef* data420;      // 0x420
  int x424, x428, x42c;
  void* p430;             // 0x430
  virtual ~MultipassSnapshot();
};

// FUNCTION: 007cc000
MultipassSnapshot::~MultipassSnapshot() {
  if (p430) Mem_FreeOrRelease(p430, DAT_011e86d8);
  if (data420) delete[] data420;
}
}
