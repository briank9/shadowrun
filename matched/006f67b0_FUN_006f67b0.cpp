// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// STATUS: MATCH
// DOES: [Rendering] Part of sorting the list of screen resolutions: moves the largest entry of a heap to its end and repairs the rest.
// _Pop_heap body for an 8-byte element (no guard: the caller checks size): val copied by value, Adjust_heap sister 006f6550.
struct P8 { int a, b; };
typedef bool (*Pred)(P8*, P8*);
void Adjust_heap_P8(P8* first, int hole, int bottom, P8 val, Pred pred);
// FUNCTION: 006f67b0
void FUN_006f67b0(P8* first, P8* last, Pred pred) {
  P8* d = last - 1;
  P8 val = *d;
  *d = *first;
  Adjust_heap_P8(first, 0, d - first, val, pred);
}
