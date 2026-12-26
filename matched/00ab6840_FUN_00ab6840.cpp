// STATUS: MATCH
// DOES: [Containers] Stores a pointer to an object with reference count: takes a reference to the new one and gives the old one back.
// NAME: hkRefPtr_Set_00ab6840
struct Ref_00ab6840 { virtual void Del(int f); unsigned short s4; short cnt; };
struct Hold_00ab6840 { char pad_0[0x18]; Ref_00ab6840* r; void Set(Ref_00ab6840* n); };
// FUNCTION: 00ab6840
void Hold_00ab6840::Set(Ref_00ab6840* n) {
  if (n != 0 && n->s4 != 0) n->cnt++;
  Ref_00ab6840* o = r;
  if (o != 0 && o->s4 != 0) {
    o->cnt--;
    if (o->cnt == 0) o->Del(1);
  }
  r = n;
}
