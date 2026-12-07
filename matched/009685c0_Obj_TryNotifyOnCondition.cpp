// STATUS: MATCH
struct Arg {
  char pad_0[0x9c6];
  unsigned char b9c6;
};

struct Obj {
  bool HasActiveSubobject();
  bool IsValueBelowThreshold(Arg* a);
  void Notify(Arg* a);
  void TryNotifyOnCondition(Arg* a);
};

// FUNCTION: 009685c0
void Obj::TryNotifyOnCondition(Arg* a) {
  if (HasActiveSubobject()) return;
  if (IsValueBelowThreshold(a)) return;
  if (a->b9c6 != 0) Notify(a);
}
