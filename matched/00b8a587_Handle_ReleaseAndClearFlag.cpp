// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Destroys the visual of a menu control and clears the mark for it.
// NAME: XuiControl_DestroyVisual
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
  unsigned local;
  local = 0;
  Xui_GetChildHandleChecked(handle, &local);
  if (local != 0) {
    Handle_ValidateAndFinalize(local);
  }
  flags = flags & 0xfffffffbU;
}
