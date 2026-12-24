// STATUS: MATCH
// DOES: [Havok] Calls the transform step for an array of 0x30 byte elements: out[i], a[i], a scale and b[i].
// FLAGS: /O2 /Gy
// FUNCTION: 00a47f20
struct QsTransform { float m[12]; };
void __cdecl blend(QsTransform* o, const QsTransform* a, float t, const QsTransform* c); // 0xa49340
void __cdecl blendArray(unsigned int n, QsTransform* o, const QsTransform* a, float t, const QsTransform* c) { for (unsigned int i = 0; i < n; ++i) blend(&o[i], &a[i], t, &c[i]); }
