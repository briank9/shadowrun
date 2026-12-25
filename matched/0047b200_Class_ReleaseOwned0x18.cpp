// STATUS: MATCH (volatile read of flags30 pins it before the owned-pointer load)
// DOES: [Files] Frees the loaded data of a resource and marks it as not loaded.
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Owner {
  char pad_0[0x18];
  void* owned18;
  char pad_1c[0x30 - 0x1c];
  unsigned int flags30;
  void ReleaseOwned0x18();
};

// FUNCTION: 0047b200
void Owner::ReleaseOwned0x18() {
  unsigned int f = *(volatile unsigned int*)&flags30;
  volatile unsigned int tmp = (unsigned int)owned18;
  void* p = (void*)tmp;
  Mem_FreeOrRelease(p, DAT_011e86d8);
  flags30 = f & 0xfffeffff;
  owned18 = 0;
}
