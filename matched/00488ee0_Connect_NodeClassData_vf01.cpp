// STATUS: MATCH
// NAME: Connect::ClassData::HasName
// DOES: [Core] Returns whether the class has the given name.
bool __cdecl Connect_NodesMatch(void* a, void* b);
struct NodeClassData {
  char pad_0[4];
  void* field4;
  int vf01(void* p);
};
// FUNCTION: 00488ee0
int NodeClassData::vf01(void* p) {
  return !Connect_NodesMatch(p, field4);
}
