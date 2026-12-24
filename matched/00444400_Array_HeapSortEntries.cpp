// STATUS: MATCH
// DOES: [Core] Sorting step: turns a heap of 336-byte player statistics records into a sorted array.
// NAME: PlayerStats_SortHeap
struct Moniker {
  int d[0x150 / 4];
  Moniker(const Moniker& o);
  ~Moniker();
};
struct Pred { int p; };

void __cdecl _Pop_heap(Moniker* first, Moniker* last, Moniker* dest, Moniker val, Pred pred, int* dist);

inline void _Pop_heap_0(Moniker* first, Moniker* last, Pred pred, Moniker*)
{
  _Pop_heap(first, last - 1, last - 1, Moniker(*(last - 1)), pred, (int*)0);
}

inline void pop_heap(Moniker* first, Moniker* last, Pred pred)
{
  if (1 < last - first)
    _Pop_heap_0(first, last, pred, first);
}

// FUNCTION: 00444400
void __cdecl Array_HeapSortEntries(Moniker* first, Moniker* last, Pred pred)
{
  for (; 1 < last - first; --last)
    pop_heap(first, last, pred);
}
