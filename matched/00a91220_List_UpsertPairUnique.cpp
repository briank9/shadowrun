// STATUS: MATCH
// DOES: [Physics] Notes that a shape type can also be handled as another, more general type; an earlier note for the pair is replaced.
// NAME: hkCollisionDispatcher_registerAlternateShapeType
struct Pair { int a; int b; };

template<class T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  T& operator[](int i) { return m_data[i]; }
  int getSize() const { return m_size; }
  void removeAtAndCopy(int index) {
    m_size--;
    for (int i = index; i < m_size; i++) m_data[i] = m_data[i + 1];
  }
  void pushBack(const T& e);
};

void __cdecl Buffer_GrowDoubleCopy(void* arr, int elemSize);   // 0xa4dc60

template<class T> inline void hkArray<T>::pushBack(const T& e) {
  if (m_size == (m_capacityAndFlags & 0x3fffffff)) Buffer_GrowDoubleCopy(this, sizeof(T));
  T* p = &m_data[m_size]; m_size++; *p = e;
}

struct Graph {
  char pad[0x1ce4];
  hkArray<Pair> pairs;   // +0x1ce4
  void Graph_PropagateFlagMask(int a, int b, int c);
  void List_UpsertPairUnique(int a, int b);
};

// FUNCTION: 00a91220
void Graph::List_UpsertPairUnique(int a, int b)
{
  for (int i = 0; i < pairs.getSize(); i++) {
    if (pairs[i].a == a && pairs[i].b == b) {
      pairs.removeAtAndCopy(i);
      i--;
    }
  }
  Graph_PropagateFlagMask(a, b, 0);
  Pair p;
  p.a = a;
  p.b = b;
  pairs.pushBack(p);
}
