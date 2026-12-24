// STATUS: MATCH
// DOES: [Data] Returns the timer that a script value names, from a mission script, a cut scene or the shared ones.
// NAME: gaia::ScriptValue::GetTimer
struct TreeNode {
    bool IsAncestorOf(TreeNode* other);
};
struct Obj { int pad0; int pad4; TreeNode* node; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
extern TreeNode* g_nodeA;   // 0x1279d7c
extern TreeNode* g_nodeB;   // 0x1279d78
extern char* g_base;        // 0x1279d80

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Table {
  int pad0;
  unsigned h;
  int kind;
  int padc;
  int loaded;
  void Load(int key);
  char* ResolveNodeByKey(int key);
};

// FUNCTION: 005879b0
char* Table::ResolveNodeByKey(int key) {
  if (loaded == 0) Load(key);
  char* o = (char*)Resolve(&g_HandleTable[h & 0xffff], h);
  char* r;
  if (((Obj*)o)->node->IsAncestorOf(g_nodeA)) {
    int k = kind;
    if ((unsigned)(k - 0xd) <= 7) return o + (k * 3 - 6) * 0x10;
    r = o + 0x390;
    if (k != 0x15) return o + 0x210;
  } else if (((Obj*)o)->node->IsAncestorOf(g_nodeB)) {
    int k = kind;
    if ((unsigned)(k - 0xd) <= 7) return o + k * 0x30 - 0xb0;
    r = o + 0x340;
    if (k != 0x15) return o + 0x1c0;
  } else {
    r = g_base + 0x210;
  }
  return r;
}
