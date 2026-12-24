// STATUS: MATCH
// DOES: [AI] Destroys the list of rooms of an AI map.
// NAME: Adept::AI_RoomPop::~AI_RoomPop
// Adept::AI_RoomPop::~AI_RoomPop: calls vtable slot 7 on every entry of its pointer array, clears and frees the
// array (member at +0xc), then the base destructor.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Item { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
              virtual void v5(); virtual void v6(); virtual void Release(); };

inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct PtrArray {
  Item** data;   // +0
  int count;     // +4
  void Clear() {
    if (count != 0) { delete[] data; data = 0; count = 0; }
  }
  ~PtrArray() { if (data) delete[] data; }
};

namespace Adept {
struct AI_Base {
  virtual ~AI_Base();
  char pad_4[0x8];
};
struct AI_RoomPop : AI_Base {
  PtrArray items;   // +0xc
  virtual ~AI_RoomPop();
};
}

// FUNCTION: 00520b50
Adept::AI_RoomPop::~AI_RoomPop() {
  int n = items.count;
  for (int i = 0; i < n; i++) items.data[i]->Release();
  items.Clear();
}
