// STATUS: 12.8% by bytes, but only 9 wrong rows (the older version had 60.7% and 17); left: 1 in ebx and the parameter in edx are right now; the count is read again into ecx, i++ in loops 2 and 3 uses ebx
// DOES: [Physics] Removes unused vertices from a contact table: marks the vertex slots in use, closes the gaps in the 16-bit vertex table and renumbers the primitives.
// FLAGS: /O2 /Gy /GS-
struct __declspec(align(16)) hkVector4 { float x, y, z, w; __forceinline void setZero4() { x = y = z = w = 0.0f; } };
struct hkBool { char v; hkBool() {} hkBool(bool b) : v(b) {} hkBool(int b) : v((char)b) {} operator bool() const { return v != 0; } };
struct PackPrim { unsigned char n0, n1; unsigned char pad[2]; unsigned char idx[4]; int size() const { return n0 + n1; } };
struct PackHeader { unsigned char first, num, numPrims, pad; PackPrim prims[1]; PackPrim* end() { return &prims[numPrims]; } };
template<class T, class V> __forceinline void mark(T* u, int i, V v) { u[i] = v; }
template<class T> __forceinline void mark1(T* u, int i) { u[i >> 4] = 1; }
// FUNCTION: 00b0e9e0
static __declspec(noinline) void Pack_CompactIndexTable(int unused, PackHeader* h)
{
  const int one = 1; __declspec(align(16)) char c[16]; { hkVector4& z = *(hkVector4*)&c[0]; z.setZero4(); } 
  unsigned remap[16];
  { unsigned char* q = h->prims[0].idx;  const unsigned num = h->numPrims; for (unsigned i = 0; i < num; i++, q += 8) { int n = q[-4] + q[-3];c[q[0] >> 4] = one;c[q[1] >> 4] = one;if (n >= 3) c[q[2] >> 4] = one; if (4 == n) c[q[3] >> 4] = one; } }
  unsigned short* slots = (unsigned short*)&h->prims[h->numPrims]; int total = h->first + h->num; int j = 0; unsigned off = 0; { for (int i = 0; i < total; i++) { remap[i] = off; if (!c[i]) continue; slots[j] = slots[i]; ++j; off += 16; } }
  h->first = (unsigned char)(remap[h->first] >> 4); h->num = (unsigned char)(j - h->first); 
  for (unsigned i = 0; i < h->numPrims; i++) { PackPrim& p = h->prims[i]; p.idx[0] = (unsigned char)remap[p.idx[0] >> 4]; p.idx[1] = (unsigned char)remap[p.idx[1] >> 4]; p.idx[2] = (unsigned char)remap[p.idx[2] >> 4]; p.idx[3] = (unsigned char)remap[p.idx[3] >> 4]; }
}
void Pack_Caller(PackHeader* h) { Pack_CompactIndexTable(0, h); }
