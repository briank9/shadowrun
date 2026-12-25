// STATUS: MATCH
// DOES: [Containers] Frees the storage of a list, if any, and sets its three pointers at offsets 0x38, 0x3c and 0x40 to null.
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Class7 {
  char pad_0[0x38];
  void* buf_38;
  int f_3c;
  int f_40;
  void Class_FreeMemberIfSet7();
};

// FUNCTION: 00914a90
void Class7::Class_FreeMemberIfSet7() {
  if (buf_38) {
    Mem_FreeOrRelease(buf_38, DAT_011e86d8);
  }
  buf_38 = 0;
  f_3c = 0;
  f_40 = 0;
}
