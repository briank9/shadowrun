// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Ends the drawing of a menu frame and marks the letters of the fonts as no longer in use; ends the scene of the device unless the program does it.
// NAME: XuiRenderContext_End
struct Child {
  virtual void __stdcall Slot0();
  virtual void __stdcall Slot1();
  virtual void __stdcall Slot2();
  virtual void __stdcall Slot3();
  virtual void __stdcall Slot4();
  virtual void __stdcall Slot5();
  virtual unsigned int __stdcall Slot6();
};

struct Stream {
  int w[0x40];
  unsigned int Stream_FinishIfReady();
  void List_ForEachUnderLock();
};

// FUNCTION: 00ba3977
unsigned int Stream::Stream_FinishIfReady() {
  if (w[0x31] != 1) {
    return 0x8000ffff;
  }
  w[0x31] = 0;
  List_ForEachUnderLock();
  if (w[0x36] != 0) {
    return 0;
  }
  Child* c = (Child*)w[0];
  return c->Slot6();
}
