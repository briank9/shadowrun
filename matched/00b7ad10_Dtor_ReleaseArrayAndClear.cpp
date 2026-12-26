// STATUS: MATCH (flag sweep: /O1 /Gy)
// FLAGS: /O1 /Gy
// DOES: [UI] Frees all texts of a list and the list.
// NAME: XuiStringArray_Free
struct Elem {
  void ReleaseAndClear3();
};

void __stdcall SafeFree_Object(void* p);

struct Arr {
  char* data;
  int count;
  int cap;
  void Dtor_ReleaseArrayAndClear();
};

// FUNCTION: 00b7ad10
void Arr::Dtor_ReleaseArrayAndClear() {
  if (data != 0) {
    int i = 0;
    if (0 < count) {
      int off = 0;
      do {
        ((Elem*)(data + off))->ReleaseAndClear3();
        i = i + 1;
        off = off + 12;
      } while (i < count);
    }
    SafeFree_Object(data);
    data = 0;
  }
  count = 0;
  cap = 0;
}
