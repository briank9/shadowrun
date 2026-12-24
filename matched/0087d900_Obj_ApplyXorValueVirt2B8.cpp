// STATUS: MATCH
// DOES: [Magic] Gives the essence cost of a magic back to the character.
// NAME: sr::Magic::RefundEssence
struct Target;
struct TargetVtable {
  void* pad[0x2b8 / 4];
  void (__thiscall* Apply)(Target*, float, bool);
};
struct Target { TargetVtable* vtable; };
struct Entry {
  char pad_0[0x10];
  int a;
  char pad_14[0x64];
  int b;
};
struct Handle {
  unsigned id;
  Target* ResolvePtr();
};
struct Key {
  unsigned id;
  Entry* LookupValueById();
};
struct Obj {
  char pad_0[0x1c];
  Key key;
  char pad_20[0x18];
  Handle handle;
  void Obj_ApplyXorValueVirt2B8(Target* target, Entry* entry);
};

// FUNCTION: 0087d900
void Obj::Obj_ApplyXorValueVirt2B8(Target* target, Entry* entry) {
  if (!target) target = handle.ResolvePtr();
  if (!entry) entry = key.LookupValueById();
  int value = (~entry->a & entry->b) | (~entry->b & entry->a);
  target->vtable->Apply(target, (float)value, true);
}
