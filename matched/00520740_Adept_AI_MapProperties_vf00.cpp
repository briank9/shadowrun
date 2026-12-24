// STATUS: MATCH
// DOES: [AI] Destroys the AI settings of a map and frees them when asked to.
// NAME: Adept::AI_MapProperties::DeletingDestructor
// Adept::AI_MapProperties::vf00: scalar deleting destructor. The vptr store comes first; then the members are destroyed
// in reverse order: the pointer member at +0x0c frees itself (game heap), then the Handle base releases its slot
// (thiscall member); finally this is freed if flag bit 0 is set.
extern void* g_heap;                                   // DAT_011e86d8
extern int g_vt_AI_MapProperties;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Buf {
  void* p;
  ~Buf() { if (p) Mem_FreeOrRelease(p, g_heap); }
};
struct Handle {
  void* vftable;                                       // +0x00
  unsigned h;                                          // +0x04
  ~Handle() { ReleaseSlotLocked(); }
  void ReleaseSlotLocked() throw();
};
struct AI_MapProperties {
  Handle base;                                         // +0x00
  char pad_8[4];
  Buf field_0c;                                        // +0x0c
  AI_MapProperties* vf00(unsigned char flags);
};

// FUNCTION: 00520740
AI_MapProperties* AI_MapProperties::vf00(unsigned char flags) {
  base.vftable = &g_vt_AI_MapProperties;
  field_0c.~Buf();
  base.~Handle();
  if ((flags & 1) != 0) {
    Mem_FreeOrRelease(this, g_heap);
  }
  return this;
}
