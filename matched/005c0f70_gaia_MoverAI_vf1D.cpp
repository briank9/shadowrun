// STATUS: MATCH
// DOES: [AI] Hears that an object was destroyed; when it is its own character, the AI dies.
// NAME: gaia::MoverAI::OnObjectDestroyed
namespace gaia {
struct Resolver {
  char pad_0[0x130];
  short f130;
  char Valid();
};

struct Entry {
  char pad_0[0x10];
  short id;
};

struct MoverAI {
  char pad_0[0x1d8];
  Resolver* res;                                       // +0x1d8
  void vf1D(Entry* p);
};

// FUNCTION: 005c0f70
void MoverAI::vf1D(Entry* p) {
  if (res->Valid() != 0 && p->id == res->f130) {
    void** vt = *(void***)this;
    ((void (__thiscall*)(void*))vt[0xd8 / 4])(this);
  }
}
}
