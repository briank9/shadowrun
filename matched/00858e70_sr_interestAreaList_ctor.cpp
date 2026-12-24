// STATUS: MATCH
// DOES: [AI] Creates an empty plan of a bot team, a list of areas.
// NAME: sr::interestAreaList::interestAreaList
struct Base {
  Base(int a);            // 0x46e410
  virtual ~Base();        // 0x46dee0
  int field_4;
  int field_8;
};

struct Id {
  Id(int v) { Set(v); }
  void Set(int v);        // 0x4e8df0
  unsigned h;
};

struct AreaVec {
  int alloc;
  void* first;
  void* last;
  void* end;
  AreaVec() : first(0), last(0), end(0) {}
  ~AreaVec();             // 0x855d10
};

struct Name {
  char* s;
  Name() : s(0) {}
  ~Name();                // 0x40114f
};

namespace sr {
struct interestAreaList : Base {
  Id field_0c;
  float field_10;
  bool field_14;
  int field_18;
  int field_1c;
  float field_20;
  int field_24;
  AreaVec areas;
  Name name;
  interestAreaList(int a);
  virtual ~interestAreaList();
  void Reset(Id id) {
    field_10 = 0.0f;
    field_14 = true;
    field_18 = 1;
    field_0c = id;
    field_1c = 8;
    field_24 = -1;
    field_20 = 0.5f;
  }
};

// FUNCTION: 00858e70
interestAreaList::interestAreaList(int a) : Base(a), field_0c(0xff) {
  Reset(Id(0xfe));
}
}
