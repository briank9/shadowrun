// STATUS: 18.2% helper Array_CompactRemoveZeros tail-jmp is external; loop register order (this in edi vs esi) differs
// FUNCTION: 00ac3e30
struct ItemBase {
  virtual void vf0();
  virtual void vf1(void* o);
  virtual void vf2(void* o);
  virtual void vf3(void* o);
};
struct Array { ItemBase** data; int count; };
struct Owner {
  char pad_0[0x64];
  Array items;
  void ReleaseAllItems();
};
void Array_CompactRemoveZeros(Array* a);
void Owner::ReleaseAllItems()
{
  int i = items.count - 1;
  if (i >= 0) {
    do {
      ItemBase** pp = &items.data[i];
      if (*pp != 0) {
        (*pp)->vf2(this);
      }
      i = i - 1;
    } while (i >= 0);
  }
  Array_CompactRemoveZeros(&items);
}
