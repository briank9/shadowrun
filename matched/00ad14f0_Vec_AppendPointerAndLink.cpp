// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Adds an action to an island.
// NAME: hkSimulationIsland_addAction
// Vec_AppendPointerAndLink
struct Node { char pad_0[0xc]; void* owner_c; };
struct Vec { Node** data; int count; unsigned flags; };
void Buffer_GrowDoubleCopy(Vec* v, int size);
struct S_00ad14f0 {
  char pad_0[0x3c];
  Vec vec;
  void AppendPointerAndLink(Node* p);
};
// FUNCTION: 00ad14f0
void S_00ad14f0::AppendPointerAndLink(Node* p)
{
  unsigned m = vec.flags & 0x3fffffff;
  Vec* v = &vec;
  if (v->count == (int)m) {
    Buffer_GrowDoubleCopy(v, 4);
  }
  v->data[v->count] = p;
  v->count += 1;
  p->owner_c = this;
}
