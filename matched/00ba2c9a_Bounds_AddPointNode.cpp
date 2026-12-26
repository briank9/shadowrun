// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Math] Adds a point at the end of a closed outline and widens its box.
// NAME: XuiPointRing_AddPoint
void* __stdcall Mem_Alloc_b752df(unsigned int size);

struct PtNode {
  int id;
  float x;
  float y;
  bool flag;
  PtNode* next;
  PtNode* prev;
  PtNode() { flag = 0; next = 0; prev = 0; }
  static void* operator new(unsigned int sz) { return Mem_Alloc_b752df(sz); }
};

struct Bounds {
  float minx, miny, maxx, maxy;
  PtNode* head;
  int count;
  long AddPoint(float x, float y);
};

// FUNCTION: 00ba2c9a
long Bounds::AddPoint(float x, float y) {
  PtNode* n = new PtNode;
  if (n == 0) return 0x8007000e;
  if (x < minx) minx = x;
  if (x > maxx) maxx = x;
  if (y < miny) miny = y;
  if (y > maxy) maxy = y;
  n->id = count++;
  n->x = x;
  n->y = y;
  n->next = head;
  if (head != 0) {
    PtNode* t = head->prev;
    n->prev = t;
    t->next = n;
    head->prev = n;
  } else {
    head = n;
    n->prev = n;
    head->next = n;
  }
  return 0;
}
