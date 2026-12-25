// STATUS: MATCH
// DOES: [Core] Destructor: sets the vtable and frees the memory that the pointer at offset 0xc refers to.
// FLAGS: /O2 /Gy
void __stdcall Mem_FreeOrRelease(void* p, unsigned int tag);
extern char CStatsList_vftable;
extern unsigned int g_011e86d8;

struct CStatsList {
  void* vft_00;
  char pad_04[0x8];
  void* buffer_0c;
  void ctor_dtor();
};

// FUNCTION: 0044ed70
void CStatsList::ctor_dtor() {
  vft_00 = (void*)&CStatsList_vftable;
  Mem_FreeOrRelease(buffer_0c, g_011e86d8);
}
