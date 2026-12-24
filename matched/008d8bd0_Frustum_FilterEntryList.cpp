// STATUS: MATCH
// DOES: [Rendering] Checks which parts of a shape can be seen through either of two view volumes.
// NAME: sr::srAggregateShape::TestVisibilityTwoViews
struct __declspec(align(16)) Sphere {
  float x, y, z, r;
  Sphere(const Sphere& v) : x(v.x), y(v.y), z(v.z), r(v.r) {}
};
struct __declspec(align(16)) Box {
  float x, y, z, qx, qy, qz, qw, rx, ry, rz, scale;
  Box(const Box& v) : x(v.x), y(v.y), z(v.z), qx(v.qx), qy(v.qy),
    qz(v.qz), qw(v.qw), rx(v.rx), ry(v.ry), rz(v.rz), scale(v.scale) {}
};
struct __declspec(align(16)) Bounds {
  union { float data[12]; int pad[12]; };
};
struct Frustum {
  int count;
  bool Test(const Sphere& s, int mode);
  bool Test(const Box& b, int mode);
};
struct View {
  int pad;
  Frustum* a;
  Frustum* b;
  template<class T> __forceinline bool Test(const T& item, int mode) {
    return (a->count && a->Test(item, mode)) || (b->count && b->Test(item, mode));
  }
};
struct Counter { int Register(int key, int kind, int** data, int size); };
struct Aggregate {
  char pad[0x170];
  Bounds* bounds;
  int count;
  int* types;
  bool Filter(int key, Counter* counter, View* view, int mode, int* visible, int* hidden);
};

// FUNCTION: 008d8bd0
bool Aggregate::Filter(int key, Counter* counter, View* view, int mode, int* visible, int* hidden) {
  int size = count;
  int* flags;
  if (!counter->Register(key, 0x19a, &flags, size)) return false;
  int in = *visible;
  int out = *hidden;
  int n = count;
  for (int i = 0; i < n; ++i) {
    int value;
    switch (types[i]) {
    case 0: {
      Sphere s = *(const Sphere*)&bounds[i];
      value = !view || view->Test(s, mode);
      break;
    }
    case 8: {
      Box b = *(const Box*)&bounds[i];
      value = !view || view->Test(b, mode);
      break;
    }
    default:
      value = types[i] == 16;
      break;
    }
    flags[i] = value;
    if (value) ++in;
    else ++out;
  }
  *visible = in;
  *hidden = out;
  bool any = false;
  for (int i = 0; i < n; ++i)
    if (flags[i]) any = true;
  return any;
}
