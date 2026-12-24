// STATUS: MATCH
// DOES: [Math] Reads a rotation from a text: four numbers are a quaternion, three are angles in degrees.
// NAME: Quat_ParseText_0046a1f0
extern "C" __declspec(dllimport) int __cdecl swscanf_s(const wchar_t* s, const wchar_t* fmt, ...);

struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Quat {
  float x, y, z, w;
  void FromEuler(const Vec3& e);   // 0x466f70
};
struct WStr { const wchar_t* s; };

// FUNCTION: 0046a1f0
bool Quat_ParseEulerDegrees(const WStr& str, Quat& q)
{
  const wchar_t* s = str.s;
  switch (swscanf_s(s, L"%g %g %g %g", &q.x, &q.y, &q.z, &q.w)) {
  case 3: {
    Vec3 e;
    e.x = q.y * 0.01745329238474369;
    e.y = q.x * 0.01745329238474369;
    e.z = q.z * 0.01745329238474369;
    Quat r;
    r.FromEuler(e);
    q.x = r.x;
    q.y = r.y;
    q.z = r.z;
    q.w = r.w;
  }
  case 4:
    return true;
  default:
    return false;
  }
}
