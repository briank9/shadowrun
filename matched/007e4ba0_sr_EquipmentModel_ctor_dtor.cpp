// STATUS: MATCH
// DOES: [Magic] Destroys the settings of any magic or tech.
// NAME: sr::Equipment::Model::~Model
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* DAT_011e86d8;

inline void StrFree(void* r) { Mem_FreeOrRelease(r, DAT_011e86d8); }
struct RefStr {
  int flag;
  wchar_t* p;
  long* Rc() const { return (long*)((char*)p - 4); }
  ~RefStr() {
    if (p != 0) {
      if (InterlockedDecrement(Rc()) == 0)
        StrFree(Rc());
    }
  }
};

struct PoisonBlock {
  void Clear();                                          // 0x4eaa00
};

namespace sr {
struct ComponentModel {
  virtual ~ComponentModel();                             // 0x7e65a0
  char pad_4[0x54];
};

struct EquipmentModel : ComponentModel {
  RefStr name;                                           // +0x58
  char pad_60[0x14];
  PoisonBlock block;                                     // +0x74
  virtual ~EquipmentModel();
};

// FUNCTION: 007e4ba0
EquipmentModel::~EquipmentModel() {
  block.Clear();
}
}
