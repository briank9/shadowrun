// STATUS: MATCH
// DOES: [AI] Returns the weight of the areas to avoid on a link by a jump of the second kind.
// NAME: gaia::AIMap::Node::GetAreaWeightSecondJump
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};

struct Bounds {
  int data[5];
  Vec3 pos;
  Bounds();
};

struct Entry {
  int flags;
  unsigned packed;
};

struct Id {
  int value;
  Id(int value);
};

namespace gaia {
struct AIMap_PositionInfo {
  virtual ~AIMap_PositionInfo();
  void* owner;
  Vec3 pos;
  float radius;
  int score;
  short flags;
  Id id;

  AIMap_PositionInfo(const Vec3& p, const Id&) : id(0xff) {
    pos.x = p.x;
    pos.y = p.y;
    pos.z = p.z;
    radius = 0.4f;
    score = 100;
    owner = 0;
    flags = 0;
  }
};

struct PositionList;
Entry* Lookup_EntryAddrFromHandle(unsigned);
void Obj_DecodePackedFields(unsigned, Bounds&);
int Scan_MaxFieldWithFilter(const PositionList*, const AIMap_PositionInfo&, const AIMap_PositionInfo&);

struct AIMap {
  char pad[0x11c];
  unsigned handles[1];
  int ScanThird(const PositionList*, int, const Bounds&);
};

// FUNCTION: 005eb590
int AIMap::ScanThird(const PositionList* list, int index, const Bounds& dest) {
  Bounds src;
  const unsigned& packed = Lookup_EntryAddrFromHandle(handles[index])->packed;
  Obj_DecodePackedFields(packed, src);
  Id startId(0xfe);
  AIMap_PositionInfo start(Vec3(src.pos.x, src.pos.y + 1.0f, src.pos.z), startId);
  Id endId(0xfe);
  AIMap_PositionInfo end(Vec3(dest.pos.x, dest.pos.y + 1.0f, dest.pos.z), endId);
  return Scan_MaxFieldWithFilter(list, start, end);
}
}
