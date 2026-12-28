// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Keeps a hit of a ray when it is nearer than the best one so far: normal, share of the way, shape keys and body.
// NAME: hkClosestRayHitCollector_addRayHit
struct Nd { int q[3]; Nd* pa; const Nd* Rt() const { const Nd* n = this; while (n->pa) n = n->pa; return n; } };
struct V4 { float x, y, z, w; V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct Ht { V4 n; float f; int id; };
void Cp(const Nd*, int, int*);
void C2(int*, int, const Nd*);
struct O { int v; float eo; int q[2]; Ht h; int z[2]; int k[12]; const Nd* r; void F(const Nd* n, const Ht& x); };
// FUNCTION: 00a6cb70
void O::F(const Nd* n, const Ht& x) { if (x.f < h.f) { h.n = x.n; h.f = x.f; h.id = x.id; C2(k, 8, n); r = n->Rt(); eo = x.f; } }
