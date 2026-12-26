// STATUS: MATCH
// DOES: [Containers] Stores a pointer to an object with reference count: takes a reference to the new one and gives the old one back.
// NAME: hkRefPtr_Set_00aa4540
struct Ref_00aa4540 { virtual void Del(int f); unsigned short s4; short cnt; };
struct Hold_00aa4540 { char pad_0[0x50]; Ref_00aa4540* r; void Set(Ref_00aa4540* n); };
// FUNCTION: 00aa4540
void Hold_00aa4540::Set(Ref_00aa4540* n) {
  if (n != 0 && n->s4 != 0) n->cnt++;
  Ref_00aa4540* o = r;
  if (o != 0 && o->s4 != 0) {
    o->cnt--;
    if (o->cnt == 0) o->Del(1);
  }
  r = n;
}
