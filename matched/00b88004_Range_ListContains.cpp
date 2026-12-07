// STATUS: 29.8% loop rotation: original has no jmp into the loop body; ours enters through the bottom test
struct RangeNode { unsigned short lo; unsigned short hi; RangeNode* next; };
struct RangeList {
  RangeNode* head;
  int ContainsValue(unsigned short v);
};
// FUNCTION: 00b88004
int RangeList::ContainsValue(unsigned short v) {
  RangeNode* p = head;
  if (p == 0) return 0;
  do {
    if (v >= p->lo && v <= p->hi) return 1;
    p = p->next;
  } while (p != 0);
  return 0;
}
