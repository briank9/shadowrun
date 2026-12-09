// STATUS: 23.9% logic/layout identical; register allocation differs (original: node ptr in ebp, id reloaded as bp inside search loop; ours keeps id in ebp)
struct hkArrayUtil {
  static void __cdecl _reserveMore(void* array, int sizeElem);
};

template <class T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  void pushBack(const T& e) {
    if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T));
    m_data[m_size++] = e;
  }
  int indexOf(const T& t) const {
    for (int i = 0; i < m_size; ++i) {
      if (m_data[i] == t) return i;
    }
    return -1;
  }
  void removeAt(int index) { m_data[index] = m_data[--m_size]; }
};

struct Pair {
  int a;
  unsigned b;
};

struct Aabb16 {
  unsigned m_min;
  unsigned m_max;
};

struct Entry {
  unsigned m_min;
  unsigned m_max;
  int pad;
  unsigned m_info;
};

struct IdList {
  int pad;
  hkArray<short> m_ids;
};

struct Grid {
  char pad_0[0x70];
  Entry* m_entries;
  int m_numEntries;
  char pad_78[0x30];
  char* m_lists;
  void update(int val, short id, const unsigned* bits, const Aabb16* aabb, hkArray<Pair>* out);
};

// FUNCTION: 00b26730
void Grid::update(int val, short id, const unsigned* bits, const Aabb16* aabb, hkArray<Pair>* out) {
  Entry* base = m_entries;
  const unsigned* end = bits + (m_numEntries >> 5) + 1;
  for (; bits < end; bits++, base += 32) {
    unsigned m = *bits;
    Entry* e = base;
    while (m) {
      if ((m & 0xff) == 0) {
        e += 8;
        m >>= 8;
        continue;
      }
      if ((m & 1) && (((e->m_max - aabb->m_min) | (aabb->m_max - e->m_min)) & 0x80008000) == 0) {
        unsigned info = e->m_info;
        if ((info & 1) == 0) {
          Pair p;
          p.a = val;
          p.b = info;
          out->pushBack(p);
        } else {
          IdList* l = (IdList*)(m_lists + (info & ~1u));
          int i = l->m_ids.indexOf(id);
          l->m_ids.removeAt(i);
        }
      }
      e++;
      m >>= 1;
    }
  }
}
