// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Math] Finds out in which direction the points of a closed outline run, by the corner at its topmost point.
// NAME: XuiPointRing_FindDirection
struct Point { float x, y; };
struct Node {
  int field0;
  Point pos;
  int field_C;
  Node* next;
  Node* prev;
};

struct Ring {
  char pad[0x10];
  Node* start;
  int field_14;
  int orientation;
  bool Geom_OrientPositiveSwap(Point, Point, Point);
  int Ring_FindMinAndTest();
};

// FUNCTION: 00ba4fd1
int Ring::Ring_FindMinAndTest() {
  Node* min = start;
  Node* node = start;
  do {
    if (node->pos.y < min->pos.y)
      min = node;
    node = node->next;
  } while (node != start);
  Node* next = min->next;
  Node* prev = min->prev;
  if (min == start) prev = prev->prev;
  if (!Geom_OrientPositiveSwap(min->pos, next->pos, prev->pos))
    orientation = 1;
  return orientation;
}
