// STATUS: MATCH (hkBool returned via hidden pointer)
// DOES: [Animation] Checks that all bone numbers of a list lie within the skeleton.
// NAME: Skeleton_AreIndicesValid_00a47bd0
struct hkBool { char b; hkBool(bool x) { b = x; } };
struct Lst_00a47bd0 { int pad_0; short* data; int count; };
struct Pool_00a47bd0 { char pad_0[0x10]; int limit; };
// FUNCTION: 00a47bd0
hkBool Chk_00a47bd0(Pool_00a47bd0* p, Lst_00a47bd0* l) {
  int i = 0;
  if (l->count > 0) {
    short* d = l->data;
    do {
      short s = *d;
      if (s < 0 || s >= p->limit) { return false; }
      i++; d++;
    } while (i < l->count);
  }
  return true;
}
