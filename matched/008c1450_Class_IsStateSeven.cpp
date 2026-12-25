// STATUS: MATCH
// DOES: [Animation] Returns whether the present animation state has the number 7.
struct Class {
  int Wrap_VCall74NullGuard();
  int Obj_GetActiveIndex();
  bool IsStateSeven();
};

// FUNCTION: 008c1450
bool Class::IsStateSeven() {
  int s = Wrap_VCall74NullGuard();
  Obj_GetActiveIndex();
  if (s != 7) return false;
  return true;
}
