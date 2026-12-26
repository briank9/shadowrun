// STATUS: MATCH
// DOES: [Physics] Two entries begin or stop to overlap: checks the other axes, then lists the pair or changes the list of a marker.
// NAME: hk3AxisSweep_ChangeOverlap_00b26880
struct Pair { int a; int b; };

template<class T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  void pushBack(const T& e);
};
void __cdecl Buffer_GrowDoubleCopy(void* arr, int elemSize);   // 0xa4dc60
template<class T> inline void hkArray<T>::pushBack(const T& e) {
  if (m_size == (m_capacityAndFlags & 0x3fffffff)) Buffer_GrowDoubleCopy(this, sizeof(T));
  T* p = &m_data[m_size]; m_size++; *p = e;
}

struct Vtx { int x, y, pad; unsigned link; };
struct IdxList { int pad; hkArray<short> arr; };

struct Mesh {
  char pad0[0x70];
  Vtx* verts;           // +0x70
  char pad1[0xa8 - 0x74];
  char* lists;          // +0xa8
  void Link(Vtx* a, Vtx* b, hkArray<Pair>* out, bool add);
};

// FUNCTION: 00b26880
void Mesh::Link(Vtx* a, Vtx* b, hkArray<Pair>* out, bool add)
{
  if (((b->y - a->x) | (a->y - b->x)) & 0x80008000) return;
  if (!(b->link & 1)) {
    if (!(a->link & 1)) {
      if (out->m_size == (out->m_capacityAndFlags & 0x3fffffff)) Buffer_GrowDoubleCopy(out, 8);
      Pair* p = &out->m_data[out->m_size]; out->m_size++;
      p->a = a->link; p->b = b->link;
      return;
    }
    Vtx* t = a; a = b; b = t;
  }
  int idx = (int)(a - verts);
  IdxList* l = (IdxList*)((b->link & ~1u) + lists);
  if (add) {
    hkArray<short>& arr = l->arr;
    if (arr.m_size == (arr.m_capacityAndFlags & 0x3fffffff)) Buffer_GrowDoubleCopy(&arr, 2);
    arr.m_data[arr.m_size] = (short)idx;
    arr.m_size++;
  } else {
    int i = 0;
    int n = l->arr.m_size;
    if (n > 0) {
      short* p = l->arr.m_data;
      for (; i < n; i++, p++) if (*p == (short)idx) goto found;
    }
    i = -1;
  found:
    *(volatile int*)&l->arr.m_size += -1;
    int last = *(volatile int*)&l->arr.m_size;
    short* d = l->arr.m_data;
    d[i] = d[last];
  }
}
