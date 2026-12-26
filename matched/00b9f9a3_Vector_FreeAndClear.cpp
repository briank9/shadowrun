// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Frees a growing byte buffer and sets it to empty.
// NAME: XuiByteBuffer_Free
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
