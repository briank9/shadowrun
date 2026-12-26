// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Destructor of the data of a list with fixed entries: frees the three texts and all entries.
// NAME: XuiCommonList_dtor
void __stdcall Free(void *);
struct Entry {
  int field0;
  void *data;
};
struct Arrayb7ad10 {
  void *data;
  int count, capacity;
  ~Arrayb7ad10();
};
struct Other {
  void *data;
  int count, capacity;
  ~Other();
};
struct Entries {
  Entry **data;
  int count, capacity;
  ~Entries();
};
struct Obj {
  int field0;
  void *a, *b, *c;
  Arrayb7ad10 first, second;
  Other third;
  Entries entries;
  ~Obj();
};

// FUNCTION: 00b7c970
Obj::~Obj() {
  Free(a);
  Free(b);
  Free(c);
  for (int i = 0; i < entries.count; ++i) {
    if (entries.data[i]) {
      Free(entries.data[i]->data);
      Free(entries.data[i]);
    }
  }
}
