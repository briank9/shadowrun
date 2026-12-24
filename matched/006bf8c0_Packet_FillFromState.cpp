// STATUS: MATCH
// DOES: [Effects] Collects graphics, name, sound and shock of an effect; some materials have their own versions.
// NAME: PixelStorm::Event::Model::CollectVariant
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;                     // 0x11e86d8

struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  bool IsBlankWide();
  WS& operator=(const WS& o) {
    if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap);
    s = o.s;
    if (s != 0) InterlockedIncrement(Rc());
    return *this;
  }
};

struct Id64 {
  unsigned __int64 v;
  bool operator!=(const Id64& o) const { return v != o.v; }
};
extern Id64 g_nullId;                    // 0x1277b08

struct OutEntry {
  char flag0;                            // +0
  char flag1;
  char flag2;
  char flag3;
  int pad_4;
  Id64 idA;                              // +8
  WS name;                               // +0x10
  int pad_14;
  Id64 idC;                              // +0x18
  Id64 idD;                              // +0x20
  unsigned* keys;                        // +0x28
  int nkeys;                             // +0x2c
};

struct OutList { OutEntry* data; int count; };

struct Packet {
  int pad_0[2];
  Id64 idA;                              // +8
  WS name;                               // +0x10
  int pad_14;
  Id64 idC;                              // +0x18
  Id64 idD;                              // +0x20
};

struct Ctx {
  char pad_0[0x48];
  Id64 idA;                              // +0x48
  char pad_50[0x88 - 0x50];
  Id64 idD;                              // +0x88
  char pad_90[0x9c - 0x90];
  WS name;                               // +0x9c
  Id64 idC;                              // +0xa0
  char pad_a8[0xbc - 0xa8];
  OutList a;                             // +0xbc
  OutList b;                             // +0xc4
  void FillFromState(unsigned h, bool useB, bool p3, Packet* out);
};

// FUNCTION: 006bf8c0
void Ctx::FillFromState(unsigned h, bool useB, bool p3, Packet* out) {
  out->idA = idA;
  out->name = name;
  out->idC = idC;
  out->idD = idD;
  unsigned key = (h >> 2) & 0xffff;
  OutList* l = useB ? &b : &a;
  bool gotA = false;
  bool gotName = false;
  bool gotC = false;
  bool gotD = false;
  if (!useB && p3) {
    for (int i = 0; i < b.count; i++) {
      for (int j = 0; j < b.data[i].nkeys; j++) {
        if ((b.data[i].keys[j] == key || b.data[i].keys[j] == 0) && (b.data[i].flag3 != 0 || b.data[i].idD != g_nullId)) {
          out->idD = b.data[i].idD;
          break;
        }
      }
    }
    gotD = true;
  }
  for (int i = 0; i < l->count; i++) {
    OutEntry* d = l->data;
    OutEntry& e = d[i];
    for (int j = 0; j < e.nkeys; j++) {
      if (e.keys[j] == key || e.keys[j] == 0) {
        if ((e.flag0 != 0 || e.idA != g_nullId) && !gotA) {
          gotA = true;
          out->idA = e.idA;
        }
        if ((e.flag1 != 0 || !e.name.IsBlankWide()) && !gotName) {
          gotName = true;
          out->name = e.name;
        }
        if ((e.flag2 != 0 || e.idC != g_nullId) && !gotC) {
          gotC = true;
          out->idC = e.idC;
        }
        if ((e.flag3 != 0 || e.idD != g_nullId) && !gotD) {
          gotD = true;
          out->idD = e.idD;
        }
        break;
      }
    }
    if (gotA && gotName && gotC && gotD) return;
  }
}
