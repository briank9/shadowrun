// STATUS: 100.0% MATCH
// DOES: [Physics] Order for sorting: by a number of the object that both entries point to, then by address.
// NAME: hkCompare_ConstraintOwners_00b19430
#include <intrin.h>
struct Elem { char pad_0[0x98]; unsigned int key; };
struct Pool { char pad_0[4]; Elem* arr[5]; char pad_1[2]; unsigned char idx; };
struct Owner { char pad_0[0x28]; Pool* pool; };
struct hkBool { unsigned char b; hkBool(bool v) : b(v ? 1 : 0) {} };
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// FUNCTION: 00b19430
hkBool Havok_FUN_00b19430(Owner* a, Owner* b) {
  Pool* pa = a->pool;
  Pool* pb = b->pool;
  if (pa->arr[pa->idx]->key < pb->arr[pb->idx]->key)
    return hkBool(true);
  _ReadWriteBarrier();
  if (pa->arr[pa->idx]->key == pb->arr[pb->idx]->key)
    return hkBool(pa < pb);
  return hkBool(false);
}
