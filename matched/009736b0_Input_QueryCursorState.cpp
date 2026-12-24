// STATUS: MATCH
// DOES: [Camera] Returns where the camera of the first player is.
// NAME: Camera_GetFirstPlayerPosition
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};

struct Linked {
  void GetPositionWithOffset(Vec3* out);
};
struct Sub {
  Linked* ResolveOrCreateLinked();
};
struct Tbl {
  Sub* LookupIdValue();
};
struct Tree {
  bool IsAncestorOf(int node);
};
struct Ent {
  int pad_0;
  int pad_4;
  Tree* tree;           // +0x8
  char pad_c[0x2e4 - 0xc];
  Tbl tbl;              // +0x2e4
};
struct Cls {
  Ent* GetSlotValue(int* slot);
};
extern Cls* g_cls;
extern int g_node;

// FUNCTION: 009736b0
void Input_QueryCursorState(Vec3* out)
{
  static Vec3 s_zero(0.0f, 0.0f, 0.0f);
  Vec3 r = s_zero;
  int slot = 0;
  Ent* e = g_cls->GetSlotValue(&slot);
  if (e && e->tree->IsAncestorOf(g_node)) {
    Sub* s = e->tbl.LookupIdValue();
    if (s) {
      Linked* l = s->ResolveOrCreateLinked();
      if (l) l->GetPositionWithOffset(&r);
    }
  }
  out->x = r.x;
  out->y = r.y;
  out->z = r.z;
}
