// STATUS: MATCH
// FLAGS: /O1 /Gy
void __stdcall SafeFree_Object(int p);
struct Vec { int data; int size; int cap; };
// FUNCTION: 00b9f9a3
void __stdcall Vector_FreeAndClear(Vec* v) {
  if (v->data != 0) {
    SafeFree_Object(v->data);
    v->data = 0;
    v->size = 0;
    v->cap = 0;
  }
}
