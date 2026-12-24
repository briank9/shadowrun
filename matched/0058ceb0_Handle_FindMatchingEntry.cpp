// STATUS: MATCH
// DOES: [Map] Finds the area of a given kind that contains a point or lies close enough to it.
// NAME: gaia::gaiaMission::FindAreaAt
template<class T> struct Vector {
  int al; T* first; T* last; T* end;
  __forceinline unsigned size() const { return first == 0 ? 0 : (unsigned)(last - first); }
  __forceinline T& operator[](unsigned i) { return first[i]; }
};
struct Vec3 { float x, y, z; };
struct Target { bool TestRadiusSubobject84(const Vec3& p, float r); };
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Target* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct Mgr {
  char pad[0xd0];
  Vector<unsigned> lists[10];
  Target* FindMatchingEntry(const Vec3& p, float r, int type);
};
// FUNCTION: 0058ceb0
Target* Mgr::FindMatchingEntry(const Vec3& p, float r, int type)
{
  int lo, hi;
  if (type == 9) { lo = 0; hi = 8; } else { lo = type; hi = type + 1; }
  for (int k = lo; k < hi; ++k) {
    Vector<unsigned>& v = lists[type];
    for (unsigned i = 0; i < v.size(); ++i) {
      const unsigned& h = lists[type][i];
      Target* o = Resolve(&g_HandleTable[h & 0xffff], h);
      if (o != 0 && o->TestRadiusSubobject84(p, r))
        return o;
    }
  }
  return 0;
}
