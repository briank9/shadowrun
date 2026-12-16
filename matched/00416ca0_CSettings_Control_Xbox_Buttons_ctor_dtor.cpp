// STATUS: MATCH
// FUNCTION: 00416ca0
extern void* DAT_011e18b8;
extern int DAT_011e7800;
extern char CSettings_Control_Xbox_Buttons_vftable[];
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct ClearVectorMembers { void Clear(); };
int __stdcall CSettings_Control_Xbox_Buttons_ctor_dtor(void* p) {
  if (p != 0) {
    *(void**)p = CSettings_Control_Xbox_Buttons_vftable;
    DAT_011e7800 = 0;
    ((ClearVectorMembers*)((char*)p + 0x58))->Clear();
    Mem_FreeOrRelease(p, DAT_011e18b8);
  }
  return 0;
}
