// STATUS: PARTIAL
// FLAGS: /O2 /Gy
// Havok::hk_00b594c0 (00b594c0)
extern "C" double __cdecl sqrt(double x);
struct Plane {
  char pad[0xc];
  float d;
  float nx, ny, nz;
};
struct Wrapper {
  char pad[0x10];
  Plane* m_plane;
};
struct Sweeper {
  char pad[0x58];
  float m_radius;
  float sweep(const float* dir, Wrapper* w, const float* a, float* b) {
    float len = (float)sqrt((double)(dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2]));
    Plane* p = w->m_plane;
    float nd = p->ny * dir[1] + p->nx * dir[0] + p->nz * dir[2];
    float t = p->d - (m_radius / -(nd / len)) / len;
    if (t > 1.0f) t = 1.0f;
    if (t < 0.0f) t = 0.0f;
    float omt = 1.0f - t;
    b[0] = a[0] * t + b[0] * omt;
    b[1] = a[1] * t + b[1] * omt;
    b[2] = a[2] * t + b[2] * omt;
    b[3] = a[3] * t + b[3] * omt;
    return t * dir[8];
  }
};
// FUNCTION: 00b594c0 ?sweep@Sweeper@@QAEMPBMPAUWrapper@@0PAM@Z
float fn(Sweeper* s, const float* dir, Wrapper* w, const float* a, float* b) {
  return s->sweep(dir, w, a, b);
}
