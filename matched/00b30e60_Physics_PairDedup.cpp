// STATUS: MATCH (J_ joins on bodyB->shape and bodyA->shape args: two round-robin shifts)
// DOES: [Physics] Looks for a closed row of edges around two hulls among those found, so that they can be joined.
// NAME: hkGeomHull_FindClosedLoop
struct hkArrayUtil { static void __cdecl _reserve(void* array, int numElem, int sizeElem); };

struct hkBool {
  char m_bool;
  hkBool(bool b) { m_bool = (char)b; }
  hkBool(const hkBool& o) : m_bool(o.m_bool) {}
  operator bool() const { return m_bool != 0; }
};

struct PairOut { int a; int b; int pad[2]; };

struct PairArray {
  PairOut* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  PairOut* expandBy(int n) {
    int oldsize = m_size;
    int newsize = oldsize + n;
    int cap = getCapacity();
    if (cap < newsize) {
      int cap2 = 2 * cap;
      int newcap = (newsize < cap2) ? cap2 : newsize;
      hkArrayUtil::_reserve(this, newcap, sizeof(PairOut));
    }
    m_size = newsize;
    return m_data + oldsize;
  }
};

struct PairNode { int a; int b; PairNode* next; int key; };
struct PairEntry { int a; int b; PairNode* next; int key; int extra; };
struct PairInArray { PairEntry* m_data; int m_size; };

struct Body { int pad0; void* shape; };

hkBool Physics_CheckPair(Body* a, void* shapeB, hkBool flip, PairArray* out);

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00b30e60
void Physics_PairDedup(Body* bodyA, Body* bodyB, PairInArray* in, PairArray* out)
{
  for (int i = 0; i < in->m_size; i++) {
    out->m_size = 0;
    PairEntry* e = &in->m_data[i];
    PairOut* o = out->expandBy(1);
    o->a = e->a;
    o->b = e->b;
    for (PairNode* n = e->next; n; n = n->next) {
      if (n->a == e->a && n->b == e->b && n->key == e->key) {
        hkBool r1 = Physics_CheckPair(bodyA, J_(bodyB->shape), hkBool(true), out);
        hkBool r2 = Physics_CheckPair(bodyB, J_(bodyA->shape), hkBool(false), out);
        if (r1 && r2)
          return;
      }
      PairOut* d = out->expandBy(1);
      d->a = n->a;
      d->b = n->b;
    }
  }
  out->m_size = 0;
}
