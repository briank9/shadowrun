// STATUS: 45.0% original keeps a zero in ebp for all tests and reloads data each loop pass; ours differs in prologue order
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
      char* p = data;
      do {
        ((Elem*)p)->ReleaseAndClear3();
        i = i + 1;
        p = p + 12;
      } while (i < count);
    }
    SafeFree_Object(data);
    data = 0;
  }
  count = 0;
  cap = 0;
}
