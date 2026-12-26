// STATUS: MATCH
// DOES: [Physics] Tells all listeners of a phantom that it was taken out of the world, then removes empty entries.
// NAME: hkPhantom_firePhantomRemoved
// FUNCTION: 00ac3e30
struct ItemBase {
  virtual void vf0();
  virtual void vf1(void* o);
  virtual void vf3(void* o);
  virtual void vf2(void* o);
};
template <typename T>
struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  T& operator[](int i) { return m_data[i]; }
  int getSize() const { return m_size; }
};
__declspec(noinline) static void Array_CompactRemoveZeros(hkArray<ItemBase*>* v) {
  int i = v->m_size - 1;
  while (i >= 0) {
    if (v->m_data[i] == 0) {
      v->m_size = v->m_size - 1;
      int k = i;
      if (k < v->m_size) {
        do {
          v->m_data[k] = v->m_data[k + 1];
          k = k + 1;
        } while (k < v->m_size);
      }
    }
    i = i - 1;
  }
}
struct Owner {
  char pad_0[0x64];
  hkArray<ItemBase*> items;
  void DestroyChildrenAndClear();
};
void Owner::DestroyChildrenAndClear() {
  for (int i = items.getSize() - 1; i >= 0; i--) {
    if (items[i]) {
      items[i]->vf3(this);
    }
  }
  Array_CompactRemoveZeros(&items);
}
