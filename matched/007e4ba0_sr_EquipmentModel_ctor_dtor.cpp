extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* DAT_011e86d8;

struct RefStr {
  int flag;
  wchar_t* p;
  ~RefStr() {
    if (p != 0) {
      if (InterlockedDecrement((long*)((char*)p - 4)) == 0) {
        Mem_FreeOrRelease((char*)p - 4, DAT_011e86d8);
      }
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
