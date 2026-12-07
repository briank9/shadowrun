// STATUS: 25.5% prologue order: original zeroes the local before pushing esi; ours pushes esi and loads the handle first
// FLAGS: /O1 /Oy- /Gy
struct HandleHolder {
  unsigned handle;
  char pad_4[0xc];
  unsigned flags;
  void ReleaseAndClearFlag();
};

void __stdcall Xui_GetChildHandleChecked(unsigned h, unsigned* out);   // 0xb82e9b
void __stdcall Handle_ValidateAndFinalize(unsigned h);                   // 0xb7bd38

// FUNCTION: 00b8a587
void HandleHolder::ReleaseAndClearFlag() {
  volatile unsigned local = 0;
  Xui_GetChildHandleChecked(handle, (unsigned*)&local);
  if (local != 0) {
    Handle_ValidateAndFinalize(local);
  }
  flags = flags & 0xfffffffbU;
}
