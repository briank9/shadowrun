// STATUS: MATCH
// DOES: [Map] Destructor of a map sector: releases its parts, debris, collision files and data.
// NAME: sr::srSector::~srSector
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680

struct Queue {             // 0x10 bytes
  void Drain_00481030();            // 0x481030
  ~Queue();                // 0x480fc0
  int d[4];
};
struct QA : Queue {};
struct QB : Queue {};
struct QC : Queue {};
struct QD : Queue {};

struct Param { void Reset(); char d[0x18]; };   // 0x79ffe0

struct BufAt8 {            // +0x1cc
  int a, b;
  void* p;                 // +8
  int c;
  ~BufAt8() { if (p) Mem_FreeOrRelease(p, g_heap); }
};
struct Buf {               // +0x1dc
  void* p;
  int a, b, c;
  ~Buf() { if (p) Mem_FreeOrRelease(p, g_heap); }
};
struct Cache {             // +0x1ec
  void Release();          // 0x4b5090
  void Destroy() throw();  // 0x4756d0
  ~Cache() { Destroy(); }
  int d[7];
};
struct Reg {               // +0x208
  ~Reg();                  // 0x40155f
  int d[4];
};

struct SectorBase {
  virtual ~SectorBase();   // 0x4ff580
};

namespace sr {
struct srSector : SectorBase {
  char pad_4[0x180 - 4];
  Param p180;              // +0x180
  Param p198;              // +0x198
  Param p1b0;              // +0x1b0
  char pad_1c8[0x1cc - 0x1c8];
  BufAt8 b1cc;             // +0x1cc
  Buf b1dc;                // +0x1dc
  Cache c1ec;              // +0x1ec
  Reg r208;                // +0x208
  QA q218;                 // +0x218
  QB q228;                 // +0x228
  QC q238;                 // +0x238
  QD q248;                 // +0x248
  QB q258;                 // +0x258
  QA q268;                 // +0x268
  QB q278;                 // +0x278
  virtual ~srSector();
};

// FUNCTION: 007a1730
srSector::~srSector()
{
  q248.Drain_00481030();
  q258.Drain_00481030();
  q268.Drain_00481030();
  q278.Drain_00481030();
  q218.Drain_00481030();
  q228.Drain_00481030();
  q238.Drain_00481030();
  c1ec.Release();
  p180.Reset();
  p198.Reset();
  p1b0.Reset();
}
}
