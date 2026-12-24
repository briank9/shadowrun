// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Per-frame update of a squad: picks a new area of the mission by chance when it has reached its present one.
// NAME: gaia::Squad::Update
#define _SECURE_SCL 0
#include <vector>
struct Vec3 { float x, y, z; };
struct Target { bool TestRadiusSubobject84(const Vec3& p, float r); };
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Target* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
int Rand_NextWord();
struct Mgr { char pad[0xd0]; std::vector<unsigned> squads; };
extern Mgr* g_mgr;
struct AI { bool vf32(); };
namespace gaia {
struct Squad : AI {
  char pad[0x354];
  unsigned h;
  Vec3 AveragePoints();
  bool vf32();
};
// FUNCTION: 005a4f70
bool Squad::vf32()
{
  AI::vf32();
  Target* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o != 0 && !o->TestRadiusSubobject84(AveragePoints(), 0.0f))
    return true;
  std::vector<unsigned>& v = g_mgr->squads;
  int n = (int)v.size();
  if (n != 0) { h = v[Rand_NextWord() % n]; return true; }
  h = 0;
  return true;
}
}
