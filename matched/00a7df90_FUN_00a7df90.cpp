// STATUS: 98.8% x87 stack order differs for the first two products of the transformed Y coordinate.
// FLAGS: /O2 /Gy
// Havok sphere-triangle contact query with triangle vertices transformed to world space.
struct Quad { float x, y, z, w; };

struct __declspec(align(16)) Vec4 {
  Quad v;
  Vec4() {}
  Vec4(const Vec4& a) { v = a.v; }
  void operator=(const Vec4& a) { v = a.v; }
};

struct Transform {
  Vec4 col[3];
  Vec4 translation;
};

struct Shape {
  int header[4];
  float radius;
};

struct Triangle : Shape {
  Vec4 vertex[3];
};

struct Body {
  const Shape* shape;
  int key;
  const Transform* transform;
};

struct Input { int filter; float tolerance; };
struct Result { Vec4 normal; float distance; };
struct Contact { Vec4 position, normal; };

int Geom_TriangleSideTest(const Vec4&, const Vec4*, const void*, Result&);

static __forceinline void TransformPoint(Vec4& out, const Vec4& c0, const Vec4& c1,
                                         const Vec4& c2, const Vec4& translation, const Vec4& in) {
  const Quad& b = c1.v;
  const Quad& a = c0.v;
  const Quad& c = c2.v;
  const Quad& vertex = in.v;
  Quad& dest = out.v;
  float x = vertex.x;
  float y = vertex.y;
  float z = vertex.z;
  const double ay = x * a.y;
  dest.x = x * a.x + y * b.x + z * c.x + translation.v.x;
  dest.y = ay + y * b.y + z * c.y + translation.v.y;
  dest.z = x * a.z + y * b.z + z * c.z + translation.v.z;
  dest.w = 0.0f;
}

// FUNCTION: 00a7df90
int FUN_00a7df90(const Body& a, const Body& b, const Input& input, const void* cache, Contact& out) {
  const Shape* sphere = a.shape;
  const Vec4& center = a.transform->translation;
  const Transform& t = *b.transform;
  const Triangle* triangle = static_cast<const Triangle*>(b.shape);
  Vec4 vertices[3];
  {
    Vec4 c0 = t.col[0];
    Vec4 c1 = t.col[1];
    Vec4 c2 = t.col[2];
    Vec4 translation = t.translation;
    int i = 2;
    do {
      TransformPoint(vertices[i], c0, c1, c2, translation, triangle->vertex[i]);
    } while (--i >= 0);
  }
  Result result;
  int side = Geom_TriangleSideTest(center, vertices, cache, result);
  float radii = sphere->radius + triangle->radius;
  float limit = radii + input.tolerance;
  if (result.distance < limit) {
    float offset = triangle->radius - result.distance;
    const Quad& n = result.normal.v;
    out.position.v.x = center.v.x + offset * n.x;
    out.position.v.y = center.v.y + offset * n.y;
    out.position.v.z = center.v.z + offset * n.z;
    out.position.v.w = center.v.w + offset * n.w;
    out.normal.v.x = n.x;
    out.normal.v.y = n.y;
    out.normal.v.z = n.z;
    // The full normal is stored before the distance replaces its fourth component.
    static_cast<volatile Quad&>(out.normal.v).w = n.w;
    out.normal.v.w = result.distance - radii;
    return 1 + (side != 0);
  }
  return 0;
}
