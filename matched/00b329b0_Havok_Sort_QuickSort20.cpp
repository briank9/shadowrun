// STATUS: MATCH (from twin 00aca010)
// DOES: [Containers] Sorts entries with a compare function (quicksort).
// NAME: hkSort_Quick_00b329b0
struct hkBool {
  char m_bool;
  hkBool(bool b) { m_bool = (char)b; }
  operator bool() const { return m_bool != 0; }
};
struct Elem { int a; int b; int c; int d; int e;
  Elem() {}
  Elem(const Elem& o) { a = o.a; b = o.b; c = o.c; d = o.d; e = o.e; }
  Elem& operator=(const Elem& o) { a = o.a; b = o.b; c = o.c; d = o.d; e = o.e; return *this; } };
namespace hkAlgorithm {
template <typename T> inline void swap(T& x, T& y) { __declspec(align(16)) T t = y; y = x; x = t; }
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
typedef hkBool (*Cmp)(const Elem&, const Elem&);
// FUNCTION: 00b329b0
void Use(Elem* p, int d, int h, Cmp c) { hkAlgorithm::quickSortRecursive(p, d, h, c); }
