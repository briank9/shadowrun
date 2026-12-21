// STATUS: 85.0% j-loop over columns (compiler unrolls); leaf forms per row (pc pointer, L[] pointer, v() accessor) sink-picked. Still: col 0 rows 2-3 use cvtpd2ps (orig cvtsd2ss), mulsd operand roles/load order in col0 rows 1-3, col1 rows 0-1, col2.
struct Mat43 {
    float m[4][3];
    __forceinline const float& v(int i, int k) const { return m[i][k]; }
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
    __declspec(align(16)) Mat43 l;
    for (int i=0; i<4; ++i) {
        l.m[i][0] = local.m[i][0];
        l.m[i][1] = local.m[i][1];
        l.m[i][2] = local.m[i][2];
    }
    Obj* obj = Resolve(&g_HandleTable[handle & 0xffff], handle);
    if (obj) {
        const Mat43& p = obj->transforms[index];
        Mat43& o = *out;
        const float* L = l.m[0]; const float* P = p.m[0];
        for (int j = 0; j < 3; ++j) {
            const float* pc = &p.m[0][j];
            o.m[0][j] = l.m[0][1] * pc[3] + l.m[0][0] * pc[0] + l.m[0][2] * p.v(2,j);
            o.m[1][j] = L[3] * pc[0] + L[4] * p.m[1][j] + l.m[1][2] * p.m[2][j];
            o.m[2][j] = l.m[2][0] * p.m[0][j] + l.m[2][1] * p.m[1][j] + l.m[2][2] * p.m[2][j];
            o.m[3][j] = l.m[3][0] * p.m[0][j] + l.m[3][1] * p.m[1][j] + l.m[3][2] * p.m[2][j] + p.m[3][j];
        }
    }
    return out;
}
}
