// STATUS: MATCH
// DOES: [Containers] Sorts entries with a compare function (quicksort).
// NAME: hkSort_Quick_00b32b40
struct hkBool {
  char m_bool;
  hkBool(bool b) { m_bool = (char)b; }
  operator bool() const { return m_bool != 0; }
};
struct Elem { int a; int b; };
namespace hkAlgorithm {
template <typename T> inline void swap(T& x, T& y) { T t = x; x = y; y = t; }
template <typename T, typename L>
void quickSortRecursive(T* pArr, int d, int h, L cmpLess)
{
    int i, j;
    __declspec(align(16)) T str;
begin:
    j = h;
    i = d;
    str = pArr[(d + h) >> 1];
    do {
        while (cmpLess(pArr[i], str)) i++;
        while (cmpLess(str, pArr[j])) j--;
        if (j >= i) {
            if (j != i) swap(pArr[j], pArr[i]);
            j--; i++;
        }
    } while (i <= j);
    if (d < j) quickSortRecursive(pArr, d, j, cmpLess);
    if (i < h) { d = i; goto begin; }
}
}
typedef hkBool (*Cmp)(const Elem&, const Elem&);
// FUNCTION: 00b32b40
void Use(Elem* p, int d, int h, Cmp c) { hkAlgorithm::quickSortRecursive(p, d, h, c); }
