// STATUS: 81.2% Same length. Handle path matches. SSE2 row products schedule loads and conversions differently
struct Mat43 {
    float v[12];
    __forceinline double Dot(int base, const Mat43& b, int col) const {
        return (double)v[base]*b.v[col] + (double)v[base+1]*b.v[3+col] + (double)v[base+2]*b.v[6+col];
    }
};
struct Obj {
    char pad[0x250];
    Mat43* transforms;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace Adept {
struct Site {
    char pad_0[0x10];
    Mat43 local;
    unsigned handle;
    int index;
    Mat43* Mat4_MultiplyByLookup(Mat43* out);
};

// FUNCTION: 00528510
Mat43* Site::Mat4_MultiplyByLookup(Mat43* out) {
    __declspec(align(16)) Mat43 m;
    for (int i=0; i<4; ++i) {
        m.v[3*i] = local.v[3*i];
        m.v[3*i+1] = local.v[3*i+1];
        m.v[3*i+2] = local.v[3*i+2];
    }
    Obj* obj = Resolve(&g_HandleTable[handle & 0xffff], handle);
    if (obj) {
        const Mat43& world = obj->transforms[index];
        for (int col=0; col<3; ++col) {
            out->v[col] = (float)(m.Dot(0, world, col));
            out->v[3+col] = (float)(m.Dot(3, world, col));
            out->v[6+col] = (float)(m.Dot(6, world, col));
            out->v[9+col] = (float)(m.Dot(9, world, col) + world.v[9+col]);
        }
    }
    return out;
}
}
