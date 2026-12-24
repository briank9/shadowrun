// STATUS: MATCH
// DOES: [AI] Makes a threat fully known at once: takes its real place as the known place and works out the distances again.
// NAME: gaia::Threat::MakeKnown
#include <math.h>
#pragma intrinsic(sqrt)

struct Obj { char pad00[0x30]; double time; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const volatile unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}


struct Vector {
    float x, y, z;
    void set(double a, double b, double c) {
        x = (float)a;
        y = (float)b;
        z = (float)c;
    }
};
struct Matrix {
    float basis[9];
    Vector position;
    Matrix& operator=(const Matrix&);

};
struct Step {
    char pad00[8];
    float distance, distanceSq;
    char pad10[0xe];
    bool valid;
    char pad1f[0x71];
    void init(const Matrix&, const Vector&);
    Step& operator=(const Step&);
    float length() {
        if (valid)
            return distance;
        float result = (float)sqrt((double)distanceSq);
        distance = result;
        valid = true;
        return result;
    }
};
struct Body {
    char pad00[0x14];
    volatile unsigned handle;
    char pad18[8];
    Matrix a, b, c, d, e, f;
    char pad140[0x30];
    Step current, previous, forward, reverse, other;
    char pad440;
    bool pending;
    char pad442[0x16];
    float remaining, limit;
    volatile float scale;
    char pad464[0x14];
    double time;
    char pad480[0x10];
    bool dirty;
    void updateStep();
};

// FUNCTION: 005d1740
void Body::updateStep() {
    scale = 1.0f;
    Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
    time = (float)o->time;
    dirty = true;
    pending = false;
    f = e;
    d = c;
    Vector v;
    v.set(e.position.x, e.position.y, e.position.z);
    current.init(b, v);
    reverse.init(a, v);
    v.set(b.position.x, b.position.y, b.position.z);
    forward.init(e, v);
    other.init(c, v);
    v.set(f.position.x, f.position.y, f.position.z);
    previous.init(b, v);
    previous = current;
    remaining = (float)((double)limit - current.length());
    if (remaining < 0.0f)
        remaining = 0.0f;
}
