// STATUS: 62.3% loop exit: original keeps the post-loop test (cmp; jne) on the loop-exit path, ours threads it straight to the alloc block; key/k registers differ (edi/esi)
struct Node { int key; int val; Node* next; };
struct Map {
  char pad_0[8];
  Node* head;
  int pad_1;
  Node header;
  int* FindOrInsert(int* k);
};
struct Dummy { int d; };
Node** __stdcall List_AllocNodeLink16(Dummy* d, int* k, int** kr);
// FUNCTION: 00658d70
int* Map::FindOrInsert(int* k) {
  Node* h = &header;
  Node* p = head;
  if (p != h) {
    do {
      if (p->key == *k) break;
      p = p->next;
    } while (p != h);
    if (p != h) return &p->val;
  }
  Dummy dd;
  Node** r = List_AllocNodeLink16(&dd, k, &k);
  p = *r;
  return &p->val;
}
