// STATUS: MATCH
// DOES: [Animation] Removes the table that fits the animations of one skeleton to another one.
// NAME: FasaAnim::RedirectionTable::DeletingDestructor
// FasaAnim::RedirectionTable::vf00: scalar deleting destructor, same shape as FasaAnim::ChannelData::vf00: reads the
// buffer at +0x60, stores the vtable, frees the buffer, out-of-line member cleanup (thiscall), frees this if bit 0.
extern void* g_heap;                                   // DAT_011e86d8
extern int g_vt_RedirectionTable;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct RedirectionTable {
  void* vftable;                                       // +0x00
  char pad_4[0x60 - 4];
  void* field_60;                                      // +0x60
  void ClassClearTwoArrays() throw();
  RedirectionTable* vf00(unsigned char flags);
};

// FUNCTION: 004b8fc0
RedirectionTable* RedirectionTable::vf00(unsigned char flags) {
  void* p = field_60;
  vftable = &g_vt_RedirectionTable;
  if (p != 0) {
    Mem_FreeOrRelease(p, g_heap);
  }
  ClassClearTwoArrays();
  if ((flags & 1) != 0) {
    Mem_FreeOrRelease(this, g_heap);
  }
  return this;
}
