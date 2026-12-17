// STATUS: 31.1% original re-reads pool/elem fields in the ka>=kb branch; ours hoists b->pool load and kb read
struct Elem { char pad_0[0x98]; unsigned int key; };
struct Pool {
  char pad_0[4];
  Elem* arr[5];
  char pad_1[2];
  unsigned char idx;
};
struct Owner { char pad_0[0x28]; Pool* pool; };

// FUNCTION: 00b19430
void Havok_FUN_00b19430(unsigned char* out, Owner* a, Owner* b) {
  Pool* pa = a->pool;
  Pool* pb = b->pool;
  Elem* eb = pb->arr[pb->idx];
  Elem* ea = pa->arr[pa->idx];
  unsigned ka = ea->key;
  bool r = ka < eb->key;
  if (!r && ka == eb->key) r = pa < pb;
  *out = r;
}
