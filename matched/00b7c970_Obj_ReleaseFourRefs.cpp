// STATUS: MATCH
// FLAGS: /O1 /Gy
void __stdcall Free(void *);
struct Entry {
  int field0;
  void *data;
};
struct Array {
  void *data;
  int count, capacity;
  ~Array();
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
  Array first, second;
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
