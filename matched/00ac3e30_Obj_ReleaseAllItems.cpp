// STATUS: 41.8% (53/55B) Havok flags + __fastcall Array_CompactRemoveZeros; esi/edi swapped and caller expects array in eax
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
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
void __fastcall Array_CompactRemoveZeros(Array* a);
// FUNCTION: 00ac3e30
void Owner::ReleaseAllItems()
{
  for (int i = items.count - 1; i >= 0; --i) {
    if (items.data[i] != 0) {
      items.data[i]->vf2(this);
    }
  }
  Array_CompactRemoveZeros(&items);
}
