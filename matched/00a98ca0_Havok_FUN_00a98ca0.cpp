// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Copies the first byte of every entry of an array member to the entries of another one, whose entries may differ in size.
// NAME: hkVersion_CopyByteOfArray_00a98ca0
struct Info { int getStride() const; }; struct Arr { char* data; int size; };
struct Obj { const Info* getInfo() const; Arr* getArr(); };
// FUNCTION: 00a98ca0 ?Copy@@YAXAAUObj@@0@Z
static __declspec(noinline) void Copy(Obj& s, Obj& d)
{
    int ss = s.getInfo()->getStride();
    int ds = d.getInfo()->getStride();
    Arr* sa = s.getArr(); Arr* da = d.getArr();
    const char* sp = sa->data; int n = sa->size; char* dp = da->data;
    for (int i = 0; i < n; ++i) { *(int*)dp = *(const int*)sp; sp += ss; dp += ds; }
}
void Use(Obj& a, Obj& b) { Copy(a, b); Copy(b, a); }
