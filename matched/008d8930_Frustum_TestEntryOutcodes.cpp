// STATUS: 98.6% case-8 store in the detail loop: movzx/load order and registers swapped (int wrapper only used to stop tail merge)
#include <string.h>

struct __declspec(align(16)) Sphere {
  float x, y, z, r;
  Sphere() {}
  Sphere(const Sphere& o) : x(o.x), y(o.y), z(o.z), r(o.r) {}
};
struct __declspec(align(16)) OBB {
  float v[11];
  OBB() {}
  OBB(const OBB& o) {
    v[0] = o.v[0]; v[1] = o.v[1]; v[2] = o.v[2]; v[3] = o.v[3];
    v[4] = o.v[4]; v[5] = o.v[5]; v[6] = o.v[6]; v[7] = o.v[7];
    v[8] = o.v[8]; v[9] = o.v[9]; v[10] = o.v[10];
  }
};
union Entry {
  struct { float x, y, z, r; } s;
  struct { float v[11]; } o;
  float pad[12];
  const Sphere& AsSphere() const { return *(const Sphere*)this; }
  const OBB& AsOBB() const { return *(const OBB*)this; }
};

struct Frustum {
  bool TestSphere(const Sphere* s, int flags);   // 0x4fe1f0
  bool TestOBB(const OBB* o, int flags);         // 0x5008d0
};

struct Context {
  char pad_0[0x20];
  int wantDetail;      // +0x20
  int Register(void* alloc, int id, int** out, int count);   // 0x5511a0
  bool SphereDetail(const Entry* e);   // 0x551950
  bool OBBDetail(const Entry* e);      // 0x5518f0
  bool SD(const Entry* e) { return SphereDetail(e); }
  bool OD(const Entry* e) { return OBBDetail(e); }
  int SDi(const Entry* e) { return SphereDetail(e); }
  int ODi(const Entry* e) { return OBBDetail(e); }
};

struct VolumeSet {
  char pad_0[0x170];
  Entry* entries;      // +0x170
  int count;           // +0x174
  int* types;          // +0x178
  bool TestEntryOutcodes(int unused, void* alloc, Context* ctx, Frustum* fr, int flags, int* nIn, int* nOut);
};

// FUNCTION: 008d8930
bool VolumeSet::TestEntryOutcodes(int unused, void* alloc, Context* ctx, Frustum* fr, int flags, int* nIn, int* nOut)
{
  int cnt = count;
  int* res;
  if (!ctx->Register(alloc, 0x19a, &res, cnt))
    return false;
  int* detail = 0;
  if (ctx->wantDetail != 0 && !ctx->Register(alloc, 0x1a9, &detail, cnt))
    return false;
  int in = *nIn;
  int out = *nOut;
  int n = count;
  int i;
  for (i = 0; i < n; i++) {
    int r;
    switch (types[i]) {
    case 0: { Sphere s(entries[i].AsSphere()); r = fr->TestSphere(&s, flags); break; }
    case 8: { OBB o(entries[i].AsOBB()); r = fr->TestOBB(&o, flags); break; }
    default: r = types[i] == 0x10; break;
    }
    res[i] = r;
    if (r) in++; else out++;
  }
  *nIn = in;
  *nOut = out;
  if (detail) {
    memset(detail, 0, cnt * 4);
    for (i = 0; i < n; i++) {
      if (res[i]) {
        switch (types[i]) {
        case 0: detail[i] = ctx->SphereDetail(&entries[i]); break;
        case 8: detail[i] = ctx->ODi(&entries[i]); break;
        case 0x10: detail[i] = 1; break;
        }
      }
    }
  }
  bool any = false;
  for (i = 0; i < n; i++)
    if (res[i]) any = true;
  return any;
}
