// STATUS: MATCH
// PCNetwork::PartyConnection destructor: the body empties the first of two arrays (Resize(0)); then the second array,
// the first array, the member at +0xf88 and the Condition base are destroyed (EH map: 4 states).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Network] Destroys the connection of the party.
// NAME: PCNetwork::PartyConnection::~PartyConnection
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
struct Rec { int data[4];  };
struct AllocDesc { };
extern AllocDesc g_allocDesc;
void* operator new[](unsigned int bytes, AllocDesc& d);
struct Arr { Rec* data; int size; int cap; int pad;
  void Resize(int n) {
    if (n != size) {
      if (n > 0) {
        Rec* nd = new (g_allocDesc) Rec[n];
        if (data) { int k = size; if (n < k) k = n; while (k) { --k; nd[k] = data[k]; } Mem_FreeOrRelease(data, DAT_011e86d8); }
        data = nd;
      } else { delete[] data; data = 0; }
      size = n;
    }
  }
  void Clear() { Resize(0); }
  ~Arr() { if (data != 0) Mem_FreeOrRelease(data, DAT_011e86d8); } };
struct Inner { char pad[0x33c]; ~Inner(); };

namespace PCNetwork {
struct Condition { virtual ~Condition(); char pad_4[0xf84]; };
struct PartyConnection : Condition { Inner in; Arr a; Arr b; virtual ~PartyConnection(); };
// FUNCTION: 00693650
PartyConnection::~PartyConnection() { a.Clear(); }
}
