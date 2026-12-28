// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Animation] Copies all transforms in local space into a pose and marks the model space of every bone as out of date.
// NAME: hkaPose_setPoseLocalSpace
struct hkBool { char m; inline hkBool(bool b) : m(b) {} inline hkBool& operator=(bool b) { m = b; return *this; } };
struct H { int p[4]; int n; };
void Cp(void*, void*, int);
struct O { H* h; void* q[6]; unsigned char* t; int r[2]; hkBool x, y; void F(void** p); };
// FUNCTION: 00a43250
void O::F(void** p) { int n = h->n; Cp(q[0], *p, n * 48); for (int i = 0; i < n; ++i) t[i] = 2; y = true; x = false; }
