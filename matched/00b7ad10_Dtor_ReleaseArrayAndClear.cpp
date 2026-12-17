// STATUS: 58.1% offset-based loop (data reloaded + int off) matches the reload; still differs: zero kept in ebp and 1-byte frame/prologue order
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
