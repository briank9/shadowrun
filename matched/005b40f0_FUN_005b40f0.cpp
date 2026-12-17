// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// STATUS: 76.8% - the original keeps last in edx (eax holds the guard diff); guard/Tn/dest-order variants did not move it
// pop_heap over O* elements with a predicate: VS2005 _Pop_heap shape calling the _Adjust_heap sister 005b3c00.
struct O;
typedef bool (*Pred)(O*, O*);
void Adjust_heap_O(O** first, int hole, int bottom, O* val, Pred pred);
// FUNCTION: 005b40f0
void FUN_005b40f0(O** first, O** last, Pred pred) {
  if (1 < last - first) {
    O** d = last - 1;
    O* top = *first;
    O* val = *d;
    *d = top;
    Adjust_heap_O(first, 0, d - first, val, pred);
  }
}
