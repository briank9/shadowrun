// STATUS: MATCH
// DOES: [AI] Creates an empty set of plans of the bot teams for a map.
// NAME: sr::teamMapData::teamMapData
struct Vec {
  int alloc;
  void* first;
  void* last;
  void* end;
  Vec() { Buy(0); }
  static void Xlen();
  bool Buy(unsigned n) {
    first = 0; last = 0; end = 0;
    if (n == 0) return false;
    Xlen();
    return true;
  }
  ~Vec();                                                       // 0x855d10
};

namespace sr {
struct teamBase {
  teamBase(unsigned v);                                         // 0x46e410
  virtual ~teamBase();                                          // 0x46dee0
  int field_4;
  unsigned field_8;
};

struct teamMapData : teamBase {
  Vec vec_0c;
  void* obj_1c;
  void* obj_20;
  void* obj_24;
  void* obj_28;
  void* obj_2c;
  Vec vec_30;
  Vec vec_40;
  Vec vec_50;
  Vec vec_60;
  teamMapData(unsigned v);
  virtual ~teamMapData();
};

// FUNCTION: 00856a80
teamMapData::teamMapData(unsigned v) : teamBase(v) {
  obj_1c = 0;
  obj_20 = 0;
  obj_24 = 0;
  obj_28 = 0;
  obj_2c = 0;
}
}
