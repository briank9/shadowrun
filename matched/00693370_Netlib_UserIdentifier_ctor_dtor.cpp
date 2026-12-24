// STATUS: MATCH
// DOES: [Network] Creates the connection of the party, without members at first.
// NAME: PCNetwork::PartyConnection::PartyConnection
// PCNetwork::PartyConnection ctor. Members as plain inline Init() helpers keep store order; the UserIdentifier pair Set() at +0x12b8 in m1 is a dead store (DSE) re-set in the body, which places mov eax,0x80000000 early. Ref-form stores on TP1 na.b44 and Pair4.b fix the rest.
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



struct PairH { int lo; int hi; void Set() { hi = 0x80000000; lo = 0; } };
struct Pair4 { int a; int b; void Set() { a = 4; { int& q = b; q = 0x80000000; } } };
struct Flags2 { char a; char pad[9]; char b; void Set() { a = 1; b = 1; } };
struct KP { void* vt; char b4; char pad5[0x3f]; Flags2 f; void Init() { b4 = 0; vt = &vt_KeyPair; f.Set(); } };
struct NA { void* vt; char b4; char pad5[0x3f]; char b44; };
struct TP1 { void* vt; char b4; char pad5[0x3f]; NA na; void Init() { b4 = 0; vt = &vt_NetworkTrunkPortAddress; { char& q = na.b44; q = 1; } na.b4 = 0; na.vt = &vt_NetworkAddress; } };
struct TP2 { void* vt; char b4; char pad5[0x3f]; NA na; void Init() { b4 = 0; vt = &vt_NetworkTrunkPortAddress; na.vt = &vt_NetworkAddress; na.b44 = 1; na.b4 = 0; } };
struct UID { void* vt; char b4; char pad5[0x43]; PairH pr; void Init() { pr.Set(); b4 = 0; vt = &vt_f0afe0; } };
struct DCI { void* vt; char b4; char pad5[0x43]; PairH p0, p1, p2, p3; int e8, ec;
  void Init() { p0.Set(); b4 = 0; vt = &vt_DyconetConnectionIdentifier; p1.Set(); p2.Set(); p3.Set(); e8 = 2; ec = 3; } };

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
    ((UID*)this)->Init();
  }
};

struct Members {                               // +0x12e0 .. +0x1660
  int raw[(0x1660 - 0x12e0) / 4];
  __forceinline Members() {
    char* p = (char*)this - 0x12e0;
    ((KP*)(p + 0x12e0))->Init();
    ((KP*)(p + 0x1348))->Init();
    ((TP1*)(p + 0x13a8))->Init();
    ((Pair4*)(p + 0x1458))->Set();
    ((KP*)(p + 0x1460))->Init();
    ((TP2*)(p + 0x14c0))->Init();
    ((Pair4*)(p + 0x1570))->Set();
    ((DCI*)(p + 0x1580))->Init();
    ((UID*)(p + 0x1610))->Init();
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
