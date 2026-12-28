// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Appends a number of pointer places with the same class to a list.
// NAME: hkPointerCollector_AddRange_00b4f790
struct Pair { int* key; int value; };
void Buffer_ReallocWithCopy(void* array, int capacity, int stride);
struct Vec { Pair* data; int size; int cap;
  __forceinline Pair* expandBy(int n) { int old = size; int ns = old + n; int c = cap & 0x3fffffff; if (c < ns) { int d = c * 2; Buffer_ReallocWithCopy(this, ns < d ? d : ns, 8); } size = ns; return data + old; } };
// FUNCTION: 00b4f790 ?Fill@@YAXAAUVec@@PAHHH@Z
static __declspec(noinline) void Fill(Vec& a, int* k, int v, int n)
{
    Pair* o = a.expandBy(n);
    for (int i = 0; i < n; ++i) { o[i].key = k + i; o[i].value = v; }
}
void Use(Vec& a, int* k, int v, int n) { Fill(a, k, v, n); Fill(a, k + 1, n, v); }
