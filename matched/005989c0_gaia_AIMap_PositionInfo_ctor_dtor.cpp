// STATUS: MATCH
// NAME: gaia::AIMap::PositionInfo::PositionInfo_Copy
// DOES: [AI] Creates a copy of an area of the path search.
struct Inner {
  Inner(int v);
};

struct PositionInfo {
  virtual void v0();
  int f4;
  char pad_8[0x18];
  Inner f20;
  void Set(int a);
  PositionInfo(int a);
};

// FUNCTION: 005989c0
PositionInfo::PositionInfo(int a) : f20(0xff) {
  f4 = 0;
  Set(a);
}
