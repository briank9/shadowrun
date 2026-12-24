// STATUS: MATCH
// DOES: [Physics] Casts a ray through the world and returns the object, material and body part it hits.
// NAME: Physics_CastRayHitPart
struct Vec3 { float x, y, z; };
struct __declspec(align(16)) F4 { float a, b, c, d; };
void Struct_CopyWithZeroTail(F4* dst, const Vec3* src);    // 0x609fd0

struct Hit { char pad[0x28]; char kind; };

struct __declspec(align(16)) RayCaster {
  int d[0xd0 / 4];
  RayCaster(int filter, int flags, const F4& from, const F4& to);   // 0x60ba20
  ~RayCaster();                                                     // 0x60bae0
  void Setup(int p);                                                // 0x60bbb0
  int GetHitObj();                                                  // 0x60bdf0
  int* GetHitInfo(int* out);                                        // 0x60d130
  Hit* GetHit();                                                    // 0x60be00
};
struct World { bool CastRay(RayCaster* rc); };                      // 0x60e6d0
extern World* g_rayWorld;               // 0x12790c4

struct ClassInfo { bool IsA(void* cls); };                          // 0x488ca0
extern void* g_cls19579e8;
extern void* g_cls1959e94;
struct HitList { unsigned char IndexOf(Hit** h); };                // 0x88f140
struct Part { char pad[8]; ClassInfo* cls; char pad2[0x18]; HitList list; };
struct PartTable { Part* Lookup(); };                               // 0x5bb620
struct Entity { char pad[8]; ClassInfo* cls; char pad2[0x94]; PartTable parts; };

// FUNCTION: 00890e90
bool __stdcall Physics_RaycastClosestHit(const Vec3* from, const Vec3* dir, int flags, int setup, Entity** outHit,
                                         int filter, float len, int* outInfo, unsigned char* outIdx)
{
  Vec3 to;
  float dx = dir->x;
  to.x = from->x + dx * len;
  to.y = from->y + dir->y * len;
  to.z = from->z + dir->z * len;
  F4 f, t;
  Struct_CopyWithZeroTail(&f, from);
  Struct_CopyWithZeroTail(&t, &to);
  RayCaster rc(filter, flags, f, t);
  World* w = g_rayWorld;
  bool hit = w->CastRay(&rc);
  if (setup)
    rc.Setup(setup);
  if (outHit) {
    if (hit)
      *outHit = (Entity*)rc.GetHitObj();
    else
      *outHit = 0;
  }
  if (outInfo) {
    if (hit) {
      int tmp;
      *outInfo = *rc.GetHitInfo(&tmp);
    } else
      *outInfo = 3;
  }
  if (outIdx) {
    *outIdx = 0xff;
    if (hit && outHit && *outHit) {
      if ((*outHit)->cls->IsA(g_cls19579e8)) {
        Part* p = (*outHit)->parts.Lookup();
        if (p->cls->IsA(g_cls1959e94)) {
          Hit* h = rc.GetHit();
          if (h && h->kind == 1) {
            Hit* hh = h;
            *outIdx = p->list.IndexOf(&hh);
          }
        }
      }
    }
  }
  return hit;
}
