// STATUS: MATCH
// DOES: [Physics] After a body became fixed: takes the actions of an island that belong to it and marks that island as changed.
// NAME: hkWorldOperationUtil_moveConstraintsOfFixedEntity
struct hkArrayUtil {
  static void _reserveMore(void* array, int elemSize);
};

template <class T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  void pushBack(const T& t) {
    if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T));
    m_data[m_size++] = t;
  }
};

struct Entry {
  int f0;
  short f4;
  short f6;
  int f8;
  int fc;
};

struct Owner {
  char pad_0[0x22];
  unsigned short f22;
  char pad_24[3];
  unsigned char f27;
  void removeEntry(Entry* e);
};

struct Collector {
  char pad_0[0x20];
  Owner* m_owner;
  char pad_24[0x1c];
  hkArray<Owner*> m_owners;
};

struct Source {
  char pad_0[0x1e8];
  Entry** m_entries;
  unsigned short m_numEntries;
};

// FUNCTION: 00acd470
void Collect_MatchingEntries(Collector* c, Source* s, hkArray<Entry*>& out)
{
  for (int i = 0; i < s->m_numEntries; i++) {
    Entry* e = s->m_entries[i];
    if (e->fc == (int)c->m_owner) {
      out.pushBack(e);
      if (e->f4 != 0) e->f6++;
      c->m_owner->removeEntry(e);
      c->m_owner->f27 = c->m_owner->f27 & 0xdf | 0x10;
      Owner* o = c->m_owner;
      if (o->f22 == 0xffff) {
        o->f22 = (unsigned short)c->m_owners.m_size;
        c->m_owners.pushBack(o);
      }
    }
  }
}
