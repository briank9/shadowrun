// STATUS: 84.1% out pointer register differs in the a==0 path and the key loads are in another order
struct Inner { char pad_0[0x98]; unsigned int key; };
struct Holder { Inner* in; };
struct Obj { char pad_0[0x4c]; Holder* h; };
// FUNCTION: 00acd280
void __cdecl Havok_KeyLess(unsigned char* out, Obj* a, Obj* b) {
  if (b == 0) {
    *out = 0;
    return;
  }
  if (a == 0) {
    *out = 1;
    return;
  }
  *out = a->h->in->key < b->h->in->key;
}
