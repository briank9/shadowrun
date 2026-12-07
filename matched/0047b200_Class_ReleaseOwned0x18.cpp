// STATUS: 88.5% load order: original pushes edi and loads flags before the owned pointer; ours loads the owned pointer first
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
  unsigned int f = flags30;
  volatile unsigned int tmp = (unsigned int)owned18;
  void* p = (void*)tmp;
  Mem_FreeOrRelease(p, DAT_011e86d8);
  flags30 = f & 0xfffeffff;
  owned18 = 0;
}
