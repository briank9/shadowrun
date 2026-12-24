// STATUS: MATCH
// DOES: [Loading] Starts a walk through a group of level objects: all of them or only those for a new game.
// NAME: Adept::Population::BeginWalk
// Obj::GetNameRefByMode(out): out = {this+0x2c or this+0x1c (by global mode flag at +0x20), 0}; out->Reclaim(); return out.
extern char* g_mode_126de9c;   // [0x126de9c]

struct NameRef {
  void* p;
  volatile int n;
  void Reclaim();   // 0x480c70, thiscall with no args
};

struct Obj {
  NameRef* GetNameRefByMode(NameRef* out);
};

// FUNCTION: 0x00525b30
NameRef* Obj::GetNameRefByMode(NameRef* out) {
  char* self = (char*)this;
  if (*(char*)(g_mode_126de9c + 0x20) != 0) {
    out->p = self + 0x1c;
    out->n = 0;
    out->Reclaim();
    return out;
  }
  out->p = self + 0x2c;
  out->n = 0;
  out->Reclaim();
  return out;
}
