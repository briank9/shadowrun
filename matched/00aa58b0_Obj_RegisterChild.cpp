// STATUS: MATCH
// DOES: [Physics] Enters a constraint in an island and joins the islands of its two bodies when they differ.
// NAME: hkWorld_AddConstraintToIsland
struct Entity;
struct hkArrayBase;
void hkArray_reserveMore(hkArrayBase* a, int elemSize);
template <class T> struct hkArray {
  T* m_data;
  unsigned short m_size;
  unsigned short m_capacityAndFlags;
  void pushBack(const T& e) {
    if (m_size == (m_capacityAndFlags & 0x3fff))
      hkArray_reserveMore((hkArrayBase*)this, sizeof(T));
    m_data[m_size++] = e;
  }
};
struct Node { char pad_0[0x20]; unsigned short m_20; char pad_22[0x4c - 0x22]; int* m_4c; void Remove(Entity* e); };
struct Group { void Add(Entity* e); };
struct Entity { char pad_0[0xc]; Node* m_c; };
struct Island {
  char pad_0[0x90];
  Node* m_90;
  char pad_94[0xa8 - 0x94];
  char m_a8;
  char pad_a9[0x1e8 - 0xa9];
  hkArray<Entity*> m_entities;
};
struct World;
void Merge(World* w, Island* isl, int v);
struct World {
  void RegisterChild(Entity* e, Island* isl);
};
// FUNCTION: 00aa58b0
void World::RegisterChild(Entity* e, Island* isl)
{
  isl->m_entities.pushBack(e);
  if (e->m_c->m_20 == 0xffff && isl->m_a8 != 7) {
    e->m_c->Remove(e);
    ((Group*)isl->m_90)->Add(e);
    return;
  }
  if (isl->m_90 != e->m_c && isl->m_a8 != 7)
    Merge(this, isl, *e->m_c->m_4c);
}
