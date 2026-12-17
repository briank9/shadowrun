// STATUS: 004bd410 partial, same body as 004bd270 (62.8%, pointer register choice open)
struct Node4b { Node4b* next; int pad; int key; };
// FUNCTION: 004bd410
void FUN_004bd410(Node4b** out, Node4b* first, Node4b* last, const int* val) {
  Node4b* p = first;
  if (p != last) {
    int v = *val;
    do {
      if (p->key == v) break;
      p = p->next;
    } while (p != last);
  }
  *out = p;
}
