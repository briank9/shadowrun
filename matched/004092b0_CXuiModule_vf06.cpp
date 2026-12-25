// STATUS: MATCH
// NAME: CXuiModule::InitDevice
// DOES: [Menus] Sets up the menu library once: creates its module and the drawing object, and shuts it down again when the second step fails.
struct CXuiModule_004092b0 {
  char pad_0[0xc];
  void* field_0c;
  int vf06(int a, int b, int c);
};
int __stdcall Init_CreateAndRegisterModule_004092b0(int a, int b, int c);
int __stdcall Factory_AllocAndInit130_004092b0(void** pp);
void __cdecl Shutdown_ReleaseDat01988b98_004092b0();
// FUNCTION: 004092b0
int CXuiModule_004092b0::vf06(int a, int b, int c) {
  if (field_0c == 0) {
    int r = Init_CreateAndRegisterModule_004092b0(a, b, c);
    if (r < 0)
      return r;
    r = Factory_AllocAndInit130_004092b0(&field_0c);
    if (r < 0) {
      Shutdown_ReleaseDat01988b98_004092b0();
      return r;
    }
  }
  return 0;
}
