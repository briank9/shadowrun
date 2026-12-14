// STATUS: 88.3% PCNetwork::PartyConnection ctor; only the mov eax,0x80000000 constant load is placed later than the original (original hoists it right after the +0x1270 vptr store); likely real member classes instead of raw volatile stores
extern void* vt_KeyPair;                      // 0xf0cc38
extern void* vt_NetworkTrunkPortAddress;      // 0xf0cc48
extern void* vt_NetworkAddress;               // 0xf0cc40
extern void* vt_DyconetConnectionIdentifier;  // 0xf0f36c
extern void* vt_f0afe0;                       // 0xf0afe0

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

#define DW(off, v) *(volatile int*)(p + (off)) = (v)
#define BY(off, v) *(volatile char*)(p + (off)) = (v)
#define VT(off, sym) *(void* volatile*)(p + (off)) = (void*)&(sym)

struct Hd { int v; Hd& operator=(const Hd& o) { v = o.v; return *this; } };
struct RecBody { int d[16]; };
struct Rec {
  Hd h;
  RecBody b;
  Rec();                                       // 0x68fae0
};

struct RecArray {                              // +0x12c4
  Rec* data;
  int capacity;
  int f8, fc;
  RecArray() : data(0), capacity(0) {}
  ~RecArray();
  __forceinline void ResizeKeep(int n, int keep) {
    if (n == capacity) return;
    if (n > 0) {
      Rec* nd = new (g_allocDesc) Rec[n];
      if (data) {
        int c = keep < capacity ? keep : capacity;
        while (c) { --c; nd[c] = data[c]; }
        delete[] data;
      }
      data = nd;
    } else {
      delete[] data;
      data = 0;
    }
    capacity = n;
  }
};
struct OtherArray {                            // +0x12d4
  void* data;
  int count;
  int f8;
  OtherArray() : data(0), count(0) {}
  ~OtherArray();
};

struct PeerTable {                             // +0xf88, ctor 0x68f940, dtor 0x68cd50
  PeerTable();
  ~PeerTable();
  int pad[0x2e8 / 4];
};

struct M1 {                                    // +0x1270
  int raw[0x50 / 4];
  __forceinline M1() {
    char* p = (char*)this - 0x1270;
    BY(0x1274, 0);
    VT(0x1270, vt_f0afe0);
  }
};

struct Members {                               // +0x12e0 .. +0x1660
  int raw[(0x1660 - 0x12e0) / 4];
  __forceinline Members() {
    char* p = (char*)this - 0x12e0;
    BY(0x12e4, 0);
    VT(0x12e0, vt_KeyPair);
    BY(0x1324, 0x1);
    BY(0x132e, 0x1);
    BY(0x134c, 0);
    VT(0x1348, vt_KeyPair);
    BY(0x138c, 0x1);
    BY(0x1396, 0x1);
    BY(0x13ac, 0);
    VT(0x13a8, vt_NetworkTrunkPortAddress);
    BY(0x1430, 0x1);
    BY(0x13f0, 0);
    VT(0x13ec, vt_NetworkAddress);
    DW(0x1458, 4);
    DW(0x145c, (int)0x80000000);
    BY(0x1464, 0);
    VT(0x1460, vt_KeyPair);
    BY(0x14a4, 0x1);
    BY(0x14ae, 0x1);
    BY(0x14c4, 0);
    VT(0x14c0, vt_NetworkTrunkPortAddress);
    VT(0x1504, vt_NetworkAddress);
    BY(0x1548, 0x1);
    BY(0x1508, 0);
    DW(0x1570, 4);
    DW(0x1574, (int)0x80000000);
    DW(0x15cc, (int)0x80000000);
    DW(0x15c8, 0);
    BY(0x1584, 0);
    VT(0x1580, vt_DyconetConnectionIdentifier);
    DW(0x15d4, (int)0x80000000);
    DW(0x15d0, 0);
    DW(0x15dc, (int)0x80000000);
    DW(0x15d8, 0);
    DW(0x15e4, (int)0x80000000);
    DW(0x15e0, 0);
    DW(0x15e8, 0x2);
    DW(0x15ec, 0x3);
    DW(0x165c, (int)0x80000000);
    DW(0x1658, 0);
    BY(0x1614, 0);
    VT(0x1610, vt_f0afe0);
  }
};

namespace Netlib {
struct DyconetConnection {
  DyconetConnection(int a, int b);             // 0x647900
  virtual ~DyconetConnection();                // 0x63d080
  char pad_4[0xf84];
};
}

namespace PCNetwork {
struct PartyConnection : Netlib::DyconetConnection {
  PeerTable peers;         // +0xf88
  M1 m1;                   // +0x1270
  int pad_12c0;
  RecArray records;        // +0x12c4
  OtherArray other;        // +0x12d4
  Members mem;             // +0x12e0
  PartyConnection(int a);
  virtual ~PartyConnection();
  void Reset();            // 0x68db00
};

// FUNCTION: 00693370 ??0PartyConnection@PCNetwork@@QAE@H@Z
PartyConnection::PartyConnection(int a) : Netlib::DyconetConnection(a, 0)
{
  char* p = (char*)this;
#undef DW
#undef BY
#define DW(off, v) *(int*)(p + (off)) = (v)
#define BY(off, v) *(char*)(p + (off)) = (v)
  DW(0x12bc, (int)0x80000000);
  BY(0x1608, 0);
  DW(0x12b8, 0);
  BY(0x12dc, 0);
  DW(0x1340, 0);
  DW(0x1600, 0);
  DW(0x1604, 0);
  records.ResizeKeep(20, 20);
  Reset();
}
}
