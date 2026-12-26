// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Containers] Removes a large array entry by putting the last one in its place.
// NAME: hkArray_EraseSwap64_00b5d7c0
struct Blob {
  float field_0[12];
  unsigned int field_30;
  char pad_34[0xc];
};
struct Pool {
  Blob* base;
  int count;
  void PopCopy(int dst);
};

// FUNCTION: 00b5d7c0
void Pool::PopCopy(int dst) {
  --count;
  Blob* s = base + count;
  Blob* d = base + dst;
  d->field_0[0] = s->field_0[0];
  d->field_0[1] = s->field_0[1];
  d->field_0[2] = s->field_0[2];
  d->field_0[3] = s->field_0[3];
  d->field_0[4] = s->field_0[4];
  d->field_0[5] = s->field_0[5];
  d->field_0[6] = s->field_0[6];
  d->field_0[7] = s->field_0[7];
  d->field_0[8] = s->field_0[8];
  d->field_0[9] = s->field_0[9];
  d->field_0[10] = s->field_0[10];
  d->field_0[11] = s->field_0[11];
  d->field_30 = s->field_30;
}
