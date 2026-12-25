// STATUS: MATCH
// DOES: [Physics] Creates a box shape: takes four values from the argument and the standard values for turn and place.
extern const float g_zero;
extern const float g_one;
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Quat { float x, y, z, w; Quat() {} Quat(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} Quat(const Quat& o) : x(o.x), y(o.y), z(o.z), w(o.w) {} Quat& operator=(const Quat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
inline const Quat& IdQ() { static Quat v(g_zero, g_zero, g_zero, g_one); return v; }
inline const Vec3& ZeroV() { static Vec3 v(g_zero, g_zero, g_zero); return v; }
struct State {
  Quat a; Quat b; Vec3 c;
  State(const Quat& q);
};
// FUNCTION: 007aa780
State::State(const Quat& q) : a(q) { b = IdQ(); c = ZeroV(); }
