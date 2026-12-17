// STATUS: 31.2% find-or-add: loop and alloc call layout differ (original keeps key in edi and tests the head before the loop)
struct Node { Node* next; char pad_4[4]; unsigned int key; char pad_c[4]; unsigned int value; };
struct Pool {
  Node* head;
  Node* __thiscall Alloc();
  // FUNCTION: 009cecf0
  void* __thiscall FindOrAdd(unsigned int key);
};
void* Pool::FindOrAdd(unsigned int key) {
  Node* n = head;
  void* found = 0;
  if (n) {
    do {
      if (n->key == key) { found = (char*)n + 0x10; break; }
      n = n->next;
    } while (n);
  }
  if (found) return found;
  Node* a = Alloc();
  if (!a) return 0;
  *(unsigned int*)a = key;
  return (char*)a + 8;
}
