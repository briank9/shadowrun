// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls the system or library function qsort with the value at +0x08 of the object, the value at +0x00, 4 and the function 00b9991b; used by Sort_QSortWithKeyFunc.
#include <stddef.h>
int __cdecl w_qsort_cmp(const void* a, const void* b);
extern "C" void __cdecl qsort(void* base, size_t num, size_t width, int (__cdecl* cmp)(const void*, const void*));

struct Arr {
  size_t count;
  char pad_04[4];
  void* data;
  void w_qsort();
};

// FUNCTION: 00b99ade
void Arr::w_qsort() {
  qsort(data, count, 4, w_qsort_cmp);
}
