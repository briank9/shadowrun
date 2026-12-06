// STATUS: MATCH
// Calls the helper at 0x5d3b30 on this, then returns the address this+0xa48.
struct SubAccessor {
  char pad_0[0xa48];
  char sub_a48[0x20];
  void Prepare();
  void* GetSubobjA48();
};

// FUNCTION: 005f0090
void* SubAccessor::GetSubobjA48() {
  Prepare();
  return sub_a48;
}
