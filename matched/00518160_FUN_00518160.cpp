// STATUS: MATCH
// DOES: [Physics] Puts an object into the first free place of the table at offset 0x1c8 and tells it its new owner.
struct Owner;
struct Elem { int Handle(Owner* o); };
struct Owner { char pad[0x1c8]; int* tbl; int n;
  int Add(int v);
};
// FUNCTION: 00518160
int Owner::Add(int v) {
  int i = 0;
  while (i < n) {
    if (tbl[i] == 0) break;
    i++;
  }
  tbl[i] = v;
  return ((Elem*)tbl[i])->Handle(this);
}
