// STATUS: MATCH (from twin 00ac84d0)
// DOES: [Containers] Sorts entries with a compare function (quicksort).
// NAME: hkSort_Quick_00b1dae0
struct hkBool {
  char m_bool;
  hkBool(bool b) { m_bool = (char)b; }
  operator bool() const { return m_bool != 0; }
};
typedef void* Elem;
namespace hkAlgorithm {
template <typename T> inline void swap(T& x, T& y) { T t = x; x = y; y = t; }
template <typename T, typename L>
void quickSortRecursive(T* pArr, int d, int h, L cmpLess)
{
    int i, j;
    __declspec(align(16)) T volatile str;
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
typedef hkBool (*Cmp)(Elem, Elem);
// FUNCTION: 00b1dae0
void Use(Elem* p, int d, int h, Cmp c) { hkAlgorithm::quickSortRecursive(p, d, h, c); }
