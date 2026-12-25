// STATUS: MATCH
// FILLER: volatile on the local entry copy e in Resolve keeps the copy on the stack and the 64-bit tag compare (7.6% without it)
// The matrix product is written the same way for all 12 elements; copy constructor, handle class and named locals decide the
// symbol numbers, and those decide every multiply and add order.
// DOES: [Math] Multiplies this site's local 4x3 matrix by the matrix of the bone or part it is attached to, found through its handle and index, and writes the result; returns the unchanged output pointer.
struct Mat43 {
    float m[4][3];
    Mat43() {} Mat43(const Mat43& o) { const float* s = o.m[0]; { float* d = m[0]; for (int i = 0; i < 4; ++i, s += 3, d += 3) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; } } }
    const float& operator()(int row, int col) const { return m[row][col]; }
    void MultiplyTo(Mat43& r, const Mat43& b) const;
};
__forceinline void Mat43::MultiplyTo(Mat43& r, const Mat43& b) const {
    r.m[0][0] = (float)((*this)(0,0) * b(0,0) + (*this)(0,1) * b(1,0) + (*this)(0,2) * b(2,0));
    r.m[1][0] = (float)((*this)(1,0) * b(0,0) + (*this)(1,1) * b(1,0) + (*this)(1,2) * b(2,0));
    r.m[2][0] = (float)((*this)(2,0) * b(0,0) + (*this)(2,1) * b(1,0) + (*this)(2,2) * b(2,0));
    r.m[3][0] = (float)((*this)(3,0) * b(0,0) + (*this)(3,1) * b(1,0) + (*this)(3,2) * b(2,0) + b(3,0));
    r.m[0][1] = (float)((*this)(0,0) * b(0,1) + (*this)(0,1) * b(1,1) + (*this)(0,2) * b(2,1));
    r.m[1][1] = (float)((*this)(1,0) * b(0,1) + (*this)(1,1) * b(1,1) + (*this)(1,2) * b(2,1));
    r.m[2][1] = (float)((*this)(2,0) * b(0,1) + (*this)(2,1) * b(1,1) + (*this)(2,2) * b(2,1));
    r.m[3][1] = (float)((*this)(3,0) * b(0,1) + (*this)(3,1) * b(1,1) + (*this)(3,2) * b(2,1) + b(3,1));
    r.m[0][2] = (float)((*this)(0,0) * b(0,2) + (*this)(0,1) * b(1,2) + (*this)(0,2) * b(2,2));
    r.m[1][2] = (float)((*this)(1,0) * b(0,2) + (*this)(1,1) * b(1,2) + (*this)(1,2) * b(2,2));
    r.m[2][2] = (float)((*this)(2,0) * b(0,2) + (*this)(2,1) * b(1,2) + (*this)(2,2) * b(2,2));
    r.m[3][2] = (float)((*this)(3,0) * b(0,2) + (*this)(3,1) * b(1,2) + (*this)(3,2) * b(2,2) + b(3,2));
}
struct Obj {
    char pad[0x250];
    Mat43* transforms;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;   // FILLER: keeps the entry copy on the stack and the 64-bit tag compare
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Handle { unsigned value; __forceinline Obj* Get() const { HandleEntry* entry = &g_HandleTable[value & 0xffff]; return Resolve(entry, value); } };
namespace Adept {
struct Site {
    char pad_0[0x10];
    Mat43 local;
    Handle handle;
    int index;
    Mat43* Mat4_MultiplyByLookup(Mat43* out);
};

// FUNCTION: 00528510
Mat43* Site::Mat4_MultiplyByLookup(Mat43* out) {
    __declspec(align(16)) Mat43 l = local;
    Obj* obj = handle.Get();
    if (obj) {
        Mat43& o = *out;
        Mat43* list = obj->transforms;
        const Mat43& p = list[index];
        l.MultiplyTo(o, p);
    }
    return out;
}
}
