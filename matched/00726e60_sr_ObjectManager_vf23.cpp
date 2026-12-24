// STATUS: MATCH
// DOES: [Objects] Changes the group number of an object and sends the change to the other players when needed.
// NAME: sr::ObjectManager::SetEntityGroupId
// sr::ObjectManager::vf23: if (IsOn()) { if (IsSpecial(obj)) QueueApply(new ObjectGroupIDChange(obj, b)); else obj->F(b); }
// operator new is an out-of-line cdecl call (0x71e4a0).
struct GameObj { void F(int b); };

struct ObjectGroupIDChange {
  static void* operator new(unsigned size);
  static void operator delete(void* p);
  ObjectGroupIDChange(GameObj* o, int b);
  char d[0x14];
};

namespace sr {
struct ObjectManager {
  char pad_0[0x10d];
  bool flag;   // +0x10d
  bool IsOn() const { return flag; }
  bool IsSpecial(GameObj* o);
  void QueueApply(ObjectGroupIDChange* p);
  void vf23(GameObj* o, int b);
};
}

// FUNCTION: 00726e60
void sr::ObjectManager::vf23(GameObj* o, int b)
{
  if (IsOn()) {
    if (IsSpecial(o)) {
      QueueApply(new ObjectGroupIDChange(o, b));
      return;
    }
    o->F(b);
  }
}
