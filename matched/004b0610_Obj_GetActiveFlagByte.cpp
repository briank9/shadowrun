// STATUS: MATCH
// DOES: [Animation] Returns the extra flag of the still pose that the present state shows.
// NAME: Anim::AnimStateEngine::GetStillPoseFlag
struct Type { bool IsAncestorOf(Type* other); };
extern Type* g_type;
struct Child {
  int pad_0;
  Type* type;
  char pad_8[0x84 - 8];
  bool active;
};
struct Owner {
  char pad_0[0x24];
  Child* child;
  int index;
};
struct Obj {
  char pad_0[0x60];
  Owner* owner;
  int field_64;
  int GetIndex();
  bool GetActiveFlagByte();
};

// FUNCTION: 004b0610
bool Obj::GetActiveFlagByte() {
  if (owner && !field_64 && owner->child && owner->child->type->IsAncestorOf(g_type)) {
    int index = GetIndex();
    if (index == -1 || index == owner->index)
      return owner->child->active;
  }
  return false;
}
