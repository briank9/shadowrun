// STATUS: MATCH
// DOES: [Player] Destroys the list of fixed player profiles.
// NAME: sr::HardcodedProfileList::~HardcodedProfileList
// sr::HardcodedProfileList destructor: calls vf7 on each profile in the array member (+0xc data, +0x10 count),
// the array member's inline dtor frees the buffer, then the out-of-line base dtor 0x46dee0.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Profile {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void Release();
};

struct PtrArray {
  Profile** data;
  int count;
  ~PtrArray() { if (data) Mem_FreeOrRelease(data, DAT_011e86d8); }
};

struct ListBase {
  char pad_4[0x8];
  virtual ~ListBase();    // 0x46dee0
};

namespace sr {
struct HardcodedProfileList : ListBase {
  PtrArray items;         // +0xc
  virtual ~HardcodedProfileList();
};

// FUNCTION: 008fb0a0
HardcodedProfileList::~HardcodedProfileList() {
  int n = items.count;
  for (int i = 0; i < n; i++)
    items.data[i]->Release();
}
}
