// STATUS: MATCH
// Parse a quaternion from a wide string: 4 floats are taken as is, 3 floats are Euler angles in degrees.
extern "C" __declspec(dllimport) int __cdecl swscanf_s(const wchar_t* s, const wchar_t* fmt, ...);
struct Vec3 {
  float x, y, z;
};
struct Quat {
  float x, y, z, w;
  void FromEuler(const Vec3* e);   // 0x466f70
};
struct WS { const wchar_t* s; };

// FUNCTION: 00467ed0
bool Quat_Parse(const WS* str, Quat* q) {
  const wchar_t* s = str->s;
  switch (swscanf_s(s, L"%g %g %g %g", &q->x, &q->y, &q->z, &q->w)) {
  case 3: {
    Vec3 e;
    e.x = q->y * 0.017453292519943295;
    e.y = q->x * 0.017453292519943295;
    e.z = q->z * 0.017453292519943295;
    q->FromEuler(&e);
    return true;
  }
  case 4:
    return true;
  }
  return false;
}
