// STATUS: 98.7% (push edi placed five instructions early in the handle lookup)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// NOTE: _ReadWriteBarrier() in Resolve is a no-code knob: it keeps the reload of the handle after the load of the table entry.
// NOTE: no-code knob: the second and third columns read the other matrix through o->transform, the first through the reference b.
// NOTE: left: push edi five instructions early in the handle lookup.
struct Matrix {
    float m[4][3];
    __forceinline const float* operator[](int row) const { return m[row]; }
};

struct Target {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15();
    virtual void SetTransform(const Matrix&); // vtable +0x58
};

extern "C" void _ReadWriteBarrier();
extern "C" void _ReadBarrier();
#pragma intrinsic(_ReadWriteBarrier, _ReadBarrier)
struct Obj { char pad[0x90]; Matrix transform; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(const unsigned& h) {
  HandleEntry* q = &g_HandleTable[h & 0xffff]; Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  _ReadWriteBarrier(); unsigned hh = h; e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag; unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Source { char pad[0x60]; unsigned h; __forceinline Obj* Get() const { return Resolve(h); } };
__forceinline const Matrix& Tr(const Obj* o) { return o->transform; }

namespace PixelStorm {
struct Event {
    char pad[0x90];
    Matrix transform;
    void vf50(Target* target, Source* source);
};

// Compose the event transform with the transform of the source object, one column at a time.
// FUNCTION: 006a60f0
void Event::vf50(Target* target, Source* source)
{
    Obj* o = Resolve(source->h);
    const Matrix& current = o->transform;
    const Matrix& a = transform;
    const Matrix& b = current;
    __declspec(align(16)) Matrix product;

    product.m[0][0] = a[0][0] * b[0][0] + a[0][1] * b[1][0] + a[0][2] * b[2][0];
    product.m[1][0] = a[1][0] * b[0][0] + a[1][1] * b[1][0] + a[1][2] * b[2][0];
    product.m[2][0] = a[2][0] * b[0][0] + a[2][1] * b[1][0] + a[2][2] * b[2][0];
    product.m[3][0] = a[3][0] * b[0][0] + a[3][1] * b[1][0] + a[3][2] * b[2][0] + b.m[3][0];

    product.m[0][1] = a[0][0] * o->transform[0][1] + a[0][1] * o->transform[1][1] + a[0][2] * o->transform[2][1];
    product.m[1][1] = a[1][0] * o->transform[0][1] + a[1][1] * o->transform[1][1] + a[1][2] * o->transform[2][1];
    product.m[2][1] = a[2][0] * o->transform[0][1] + a[2][1] * o->transform[1][1] + a[2][2] * o->transform[2][1];
    product.m[3][1] = a[3][0] * o->transform[0][1] + a[3][1] * o->transform[1][1] + a[3][2] * o->transform[2][1] + o->transform.m[3][1];
    product.m[0][2] = a[0][0] * o->transform[0][2] + a[0][1] * o->transform[1][2] + a[0][2] * o->transform[2][2];
    product.m[1][2] = a[1][0] * o->transform[0][2] + a[1][1] * o->transform[1][2] + a[1][2] * o->transform[2][2];
    product.m[2][2] = a[2][0] * o->transform[0][2] + a[2][1] * o->transform[1][2] + a[2][2] * o->transform[2][2];
    product.m[3][2] = a[3][0] * o->transform[0][2] + a[3][1] * o->transform[1][2] + a[3][2] * o->transform[2][2] + o->transform.m[3][2];
    target->SetTransform(product);
}
}
