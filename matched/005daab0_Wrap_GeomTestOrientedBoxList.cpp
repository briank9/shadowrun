// STATUS: MATCH
// DOES: [AI] Tells whether a point lies in the room of an AI map grid.
// NAME: gaia::AIMap::Grid::IsInRoom
void __fastcall Geom_TestOrientedBoxList(int v);

struct Sub {
  void* vt;
};

struct Mgr {
  char pad_0[0x3c0];
  Sub* sub;
};

extern Mgr* g_geomMgr;

struct Wrap {
  int id;
  void GeomTestOrientedBoxList();
};

// FUNCTION: 005daab0
void Wrap::GeomTestOrientedBoxList() {
  int idx = id;
  Sub* s = g_geomMgr->sub;
  char* vt = (char*)s->vt;
  int v = idx * 0x74 + *(int*)(vt + 0xf8);
  Geom_TestOrientedBoxList(v);
}
