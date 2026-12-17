// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// STATUS: 76.8% - same pop_heap shape as 005b40f0 (sister, same statement order gap); callee is 005c27e0 (_Adjust_heap)
struct O;
typedef bool (*Pred)(O*, O*);
void Adjust_heap_O(O** first, int hole, int bottom, O* val, Pred pred);
// FUNCTION: 005c33e0
void FUN_005c33e0(O** first, O** last, Pred pred) {
  if (1 < last - first) {
    O** d = last - 1;
    O* top = *first;
    O* val = *d;
    *d = top;
    Adjust_heap_O(first, 0, d - first, val, pred);
  }
}
