// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Removes all notes of the AI about opponents.
// NAME: gaia::MoverAI::ClearThreats
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Threat {
  char pad_0[0x4c8];
  int f4c8;
  ~Threat();
};

inline void FreeThreat(Threat* p) {
  if (p) {
    p->~Threat();
    Mem_FreeOrRelease(p, DAT_011e86d8);
  }
}

struct Threats {
  char pad_0[0x228];
  std::vector<Threat*> a;   // 0x228
  std::vector<Threat*> b;   // 0x238
  void ClearLists();
};

// FUNCTION: 005c3160
void Threats::ClearLists() {
  for (std::vector<Threat*>::iterator it = a.begin(); it != a.end(); ) {
    Threat* p = *it;
    if (p->f4c8 != 0) {
      p->~Threat();
      Mem_FreeOrRelease(p, DAT_011e86d8);
      it = a.erase(it);
    } else
      ++it;
  }
  for (std::vector<Threat*>::iterator it = a.begin(); it != a.end(); ++it)
    FreeThreat(*it);
  for (std::vector<Threat*>::iterator it = b.begin(); it != b.end(); ++it)
    FreeThreat(*it);
  a.clear();
  b.clear();
}
