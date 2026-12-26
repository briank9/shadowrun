// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Containers] Sorts a list of 48-byte entries with quicksort.
// NAME: hkSort_Quick48_00a6db20
struct V4 {
  float x, y, z, w;
  V4() {}
  V4(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
  V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct Elem {
  V4 a;
  V4 b;
  int n[4];
  Elem() {}
  Elem(const Elem& o) : a(o.a), b(o.b) { n[0] = o.n[0]; n[1] = o.n[1]; n[2] = o.n[2]; n[3] = o.n[3]; }
  Elem& operator=(const Elem& o) {
    a = o.a; b = o.b;
    n[0] = o.n[0]; n[1] = o.n[1]; n[2] = o.n[2]; n[3] = o.n[3];
    return *this;
  }
};
struct Less {
  bool operator()(const Elem& a, const Elem& b) const { return a.b.w < b.b.w; }
};
namespace hkAlgorithm {
template <typename T> __forceinline void swap(T& x, T& y) { __declspec(align(16)) T t = x; x = y; y = t; }
template <typename T, typename L>
void quickSortRecursive(T* pArr, int d, int h, L cmpLess)
{
    int i, j;
    __declspec(align(16)) T str;
    __declspec(align(16)) T t;
begin:
    j = h;
    i = d;
    str = pArr[(d + h) >> 1];
    do {
        while (cmpLess(pArr[i], str)) i++;
        while (cmpLess(str, pArr[j])) j--;
        if (j >= i) {
            if (j != i) { t = pArr[j]; pArr[j] = pArr[i]; pArr[i] = t; }
            j--; i++;
        }
    } while (i <= j);
    if (d < j) quickSortRecursive(pArr, d, j, cmpLess);
    if (i < h) { d = i; goto begin; }
}
}
// FUNCTION: 00a6db20
void Use(Elem* p, int d, int h, Less c) { hkAlgorithm::quickSortRecursive(p, d, h, c); }
