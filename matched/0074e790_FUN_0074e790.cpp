// STATUS: PARTIAL
// FUN_0074e790 (0074e790)
struct Elem {
  __int64 a, b;
};
extern "C" void __cdecl f_74dc90(Elem* dst, int n, int flag, Elem val, int extra);
// FUNCTION: 0074e790 _FUN_0074e790
extern "C" void __cdecl FUN_0074e790(Elem* first, Elem* last, int extra) {
  Elem tmp = *first;
  last[-1] = tmp;
  int n = (int)(last - 1 - first);
  f_74dc90(first, n, 0, tmp, extra);
}
