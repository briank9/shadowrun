// STATUS: MATCH
// DOES: [Menus] Returns whether a menu handle is empty or belongs to an object that still exists.
int __stdcall FUN_00b755f3(int h);
struct S431340 {
  int h;
  int Fn();
};
// FUNCTION: 00431340
int S431340::Fn() {
  if (h == 0 || FUN_00b755f3(h) != 0) return 1;
  return 0;
}
