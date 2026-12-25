// STATUS: MATCH
// DOES: [Core] Sets the event at offset 0x1c of a thread; without a running thread, calls virtual function 1 of the object right away.
// w_SetEvent: if field +0xc is 0, tail-calls the vtable slot 1 (thiscall); else SetEvent on the handle at +0x1c.

extern "C" __declspec(dllimport) int __stdcall SetEvent(void* handle);

struct EventWrap {
  void** vftable;
  char pad_4[0x8];
  int field_c;
  char pad_10[0xc];
  void* handle_1c;
  void w_SetEvent();
};

typedef void (__thiscall *SlotFn)(void*);

// FUNCTION: 00582f60
void EventWrap::w_SetEvent() {
  if (field_c != 0) {
    SetEvent(handle_1c);
    return;
  }
  ((SlotFn)vftable[1])(this);
}
