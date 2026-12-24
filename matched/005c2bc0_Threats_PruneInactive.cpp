// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Removes the notes about opponents that are out of date.
// NAME: gaia::MoverAI::RemoveOldThreats
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Threat {
  char pad_0[0x148];
  bool flag_148;
  char pad_149[0x46c - 0x149];
  int state_46c;
  char pad_470[0x4b4 - 0x470];
  int field_4b4;
  char pad_4b8[0x4c8 - 0x4b8];
  void* ref_4c8;
  ~Threat();
  bool IsIdle() const { return field_4b4 == 0 && !flag_148 && state_46c != 6; }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
template<> inline void std::allocator<Threat*>::deallocate(Threat** p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct Owner {
  char pad_0[0x228];
  std::vector<Threat*> threats;
  void PruneInactive();
};

// FUNCTION: 005c2bc0
void Owner::PruneInactive() {
  for (std::vector<Threat*>::iterator it = threats.begin(); it != threats.end(); ) {
    Threat* t = *it;
    if (t->field_4b4 == 0 && !t->flag_148 && t->state_46c != 6 && t->ref_4c8 != 0) {
      t->~Threat();
      Mem_FreeOrRelease(t, DAT_011e86d8);
      it = threats.erase(it);
    } else
      ++it;
  }
  for (std::vector<Threat*>::iterator it = threats.begin(); it != threats.end(); ) {
    Threat* t = *it;
    if (t->IsIdle()) {
      delete *it;
      it = threats.erase(it);
    } else
      ++it;
  }
}
