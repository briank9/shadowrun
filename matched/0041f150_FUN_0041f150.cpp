// STATUS: MATCH
// NAME: CXUISceneManager::SetWindowHook
// DOES: [Menus] Switches the additional handler of window messages for the menus on or off.
void __cdecl Reg_672050(void (__cdecl* cb)());
void __cdecl Reg_672060();
void __cdecl Cb_41f110();

// FUNCTION: 0041f150
int __cdecl Fn_0041f150(int a, int b, int c, bool flag)
{
  if (flag) {
    Reg_672050(&Cb_41f110);
  } else {
    Reg_672060();
  }
  return 0;
}
