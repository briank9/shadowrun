// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Returns whether the line from one corner of an outline to another starts inside the outline.
// NAME: XuiGeom_IsInCone
struct GNode { int pad0; int x; int y; int pad0c; GNode* a; GNode* b; };
struct Geom {
  char Geom_OrientPositiveSwap(int, int, int, int, int, int);   // 0xba2d9a
  char Geom_OrientNonNegative(int, int, int, int, int, int);    // 0xba2ddb
  int Geom_CompareSegmentOrder(GNode* p, GNode* q);
};

// FUNCTION: 00ba30ac
int Geom::Geom_CompareSegmentOrder(GNode* p, GNode* q)
{
  GNode* a = p->a;
  GNode* b = p->b;
  if (Geom_OrientNonNegative(p->x, p->y, a->x, a->y, b->x, b->y)) {
    if (Geom_OrientPositiveSwap(p->x, p->y, q->x, q->y, b->x, b->y) &&
        Geom_OrientPositiveSwap(q->x, q->y, p->x, p->y, a->x, a->y))
      return 1;
    return 0;
  }
  if (Geom_OrientNonNegative(p->x, p->y, q->x, q->y, a->x, a->y) &&
      Geom_OrientNonNegative(q->x, q->y, p->x, p->y, b->x, b->y))
    return 0;
  return 1;
}
