// STATUS: MATCH
// DOES: [Objects] Switches an object on and starts to load what it still needs.
// NAME: Adept::Entity::SwitchOn
namespace Adept {
struct Entity {
  char pad_0[0x28];
  unsigned flags;
  void vf1A(int unused);
};
struct PendingQueue {
  char Process();
};

// FUNCTION: 00529e50
void Entity::vf1A(int unused) {
  if ((flags & 0x30) == 0) {
    void** vt = *(void***)this;
    ((void (__thiscall*)(Entity*))vt[0x70 / 4])(this);
    char r = ((PendingQueue*)((char*)this + 0x34))->Process();
    if (r != 0) {
      vt = *(void***)this;
      ((void (__thiscall*)(Entity*))vt[0x74 / 4])(this);
      return;
    }
    flags = (flags & 0xffffffef) | 0x20;
  }
}
}
