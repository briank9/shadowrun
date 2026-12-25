// STATUS: MATCH (cur = cur ? cur : cur keeps the element in a register (cmp instead of sub))
// NAME: Heap::MovePageToFront
// DOES: [Memory] Moves a memory page to the start of the list for its block size, unless it is there already.
unsigned char __stdcall Chk6778(int a, int b);
struct Tab6778 { int pad; int arr[64]; void Upd(int a, int b); void Set(int idx, int val); };
// FUNCTION: 0048ab50
void Tab6778::Set(int idx, int val) {
  int cur = arr[idx]; cur = cur ? cur : cur; if (cur != val) { if (Chk6778(idx, val)) Upd(idx, val); }
}
