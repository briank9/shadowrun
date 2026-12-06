// STATUS: MATCH
struct Tbl {
  int* arr_0;
};
extern Tbl* g_1279740;

// FUNCTION: 00531fd0
int __stdcall vf00(int idx) {
  return g_1279740->arr_0[idx] > 0;
}
