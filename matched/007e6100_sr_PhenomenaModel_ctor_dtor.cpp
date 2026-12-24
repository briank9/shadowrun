// STATUS: MATCH
// DOES: [Objects] Destroys the settings of any area effect.
// NAME: sr::Phenomena::Model::~Model
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* DAT_011e86d8;

inline void StrFree(void* r) { Mem_FreeOrRelease(r, DAT_011e86d8); }
struct WS {
  wchar_t* p;
  long* Rc() const { return (long*)((char*)p - 4); }
  ~WS() {
    if (p != 0) {
      if (InterlockedDecrement(Rc()) == 0)
        StrFree(Rc());
    }
  }
};

struct RefObj {
  virtual void Destroy(int);
  short count;
  short refs;
};

namespace sr {
struct ComponentModel {
  virtual ~ComponentModel();                             // 0x7e65a0
  char pad_4[0x8c];
};

struct PhenomenaModel : ComponentModel {
  WS s90;                                                // +0x90
  WS s94;                                                // +0x94
  char pad_98[8];
  WS sa0;                                                // +0xa0
  WS sa4;                                                // +0xa4
  char pad_a8[4];
  RefObj* obj;                                           // +0xac
  char pad_b0[7];
  bool weak;                                             // +0xb7
  char pad_b8[8];
  virtual ~PhenomenaModel();
};

// FUNCTION: 007e6100
PhenomenaModel::~PhenomenaModel() {
  RefObj* o = obj;
  if (o != 0 && !weak && o->count != 0) {
    --o->refs;
    if (o->refs == 0)
      o->Destroy(1);
  }
}
}
