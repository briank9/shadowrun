// STATUS: MATCH
// DOES: [Animation] Removes channel data and frees its memory when asked to.
// NAME: FasaAnim::ChannelData::DeletingDestructor
// FasaAnim::ChannelData::vf00: scalar deleting destructor. Reads the field at +0x24, stores the vtable into the
// Handle base (+0), frees the field, releases the handle slot (thiscall member), then frees this if flag bit 0.
extern void* g_heap;                                   // DAT_011e86d8
extern int g_vt_ChannelData;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Handle {
  void* vftable;                                       // +0x00
  unsigned h;                                          // +0x04
  void ReleaseSlotLocked() throw();
};
struct ChannelData {
  Handle base;                                         // +0x00
  char pad_8[0x1c];
  void* field_24;                                      // +0x24
  ChannelData* vf00(unsigned char flags);
};

// FUNCTION: 004716a0
ChannelData* ChannelData::vf00(unsigned char flags) {
  void* p = field_24;
  base.vftable = &g_vt_ChannelData;
  if (p != 0) {
    Mem_FreeOrRelease(p, g_heap);
  }
  base.ReleaseSlotLocked();
  if ((flags & 1) != 0) {
    Mem_FreeOrRelease(this, g_heap);
  }
  return this;
}
