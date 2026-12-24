// STATUS: MATCH
// DOES: [AI] Part of sorting firing places by distance: takes the entries out of the heap in order.
// NAME: FiringPlaces_SortHeap
// Sort_HeapAdjust12: std::sort_heap over 12-byte records (VS2005 _Sort_heap / _Pop_heap shape).

struct Rec12 {
  int a;
  int b;
  float key;
};

void Heap_SiftDownFloat(Rec12* first, int hole, int bottom, Rec12 val);

template <class It, class Diff, class T>
inline void PopHeapInl(It first, It last, It dest, T val, Diff*) {
  *dest = *first;
  Heap_SiftDownFloat(first, Diff(0), Diff(last - first), val);
}

template <class It, class T>
inline void PopHeap0(It first, It last, T*) {
  PopHeapInl(first, last - 1, last - 1, T(*(last - 1)), (int*)0);
}

template <class It>
inline void PopHeap(It first, It last) {
  if (1 < last - first)
    PopHeap0(first, last, (Rec12*)0);
}

// FUNCTION: 00839f80
void Sort_HeapAdjust12(Rec12* first, Rec12* last) {
  for (; 1 < last - first; --last)
    PopHeap(first, last);
}
