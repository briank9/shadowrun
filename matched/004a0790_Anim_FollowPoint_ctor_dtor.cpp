// STATUS: MATCH
// DOES: [Animation] Constructor: sets a flag at offset 0x60 and three vectors after it to (0, 0, 0).
extern float g_one;
struct Base { char pad_4[0x5c]; Base(int x); virtual ~Base(); };
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
inline const Vec3& Ones() { static Vec3 v(g_one, g_one, g_one); return v; }
struct D : Base { bool flag; Vec3 a, b, c; D(int x); };
// FUNCTION: 004a0790
D::D(int x) : Base(x) { flag = true; a = Ones(); b = Ones(); c = Ones(); }
