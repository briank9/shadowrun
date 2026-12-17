// STATUS: 004bd270 attempt 1
struct Node4 { Node4* next; int pad; int key; };
// FUNCTION: 004bd270
void FUN_004bd270(Node4** out, Node4* first, Node4* last, const int* val) {
  Node4* p = first;
  if (p != last) {
    int v = *val;
    do {
      if (p->key == v) break;
      p = p->next;
    } while (p != last);
  }
  *out = p;
}
