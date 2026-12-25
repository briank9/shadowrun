// STATUS: MATCH
// DOES: [Menus] Removes the menu object with the handle at offset 0x290 from the menu, destroys it and clears the handle.
struct Obj_00438f30 {
  char pad_0[0x290];
  int handle_290;
  void ReleaseHandleField0x290();
};
int __stdcall Handle_IsLiveEntry_00438f30(int h);
void __stdcall Api_ResolveAndUnlink_00438f30(int h);
int __stdcall Handle_ValidateAndFinalize_00438f30(int h);
// FUNCTION: 00438f30
void Obj_00438f30::ReleaseHandleField0x290() {
  if (handle_290 != 0 && Handle_IsLiveEntry_00438f30(handle_290) == 0)
    return;
  Api_ResolveAndUnlink_00438f30(handle_290);
  int r = Handle_ValidateAndFinalize_00438f30(handle_290);
  if (r >= 0)
    handle_290 = 0;
}
