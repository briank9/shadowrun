// STATUS: MATCH
// DOES: [Files] Ends the connection to the version control program Source Depot.
// NAME: SourceDepot_Disconnect
// Havok: releases two global interface pointers (stdcall virtual slots 8 then 2 on the first, slot 2 on the second).
// FUNCTION: 0048b440
struct IRelA {
  virtual void __stdcall s0();
  virtual void __stdcall s1();
  virtual void __stdcall s2();
  virtual void __stdcall s3();
  virtual void __stdcall s4();
  virtual void __stdcall s5();
  virtual void __stdcall s6();
  virtual void __stdcall s7();
  virtual void __stdcall s8();
};
struct IRelB {
  virtual void __stdcall s0();
  virtual void __stdcall s1();
  virtual void __stdcall s2();
};
extern IRelA* g_Havok_RelA_1276694;
extern IRelB* g_Havok_RelB_1276698;
void __cdecl Havok_ReleaseGlobals_48b440() {
  if (g_Havok_RelA_1276694) {
    g_Havok_RelA_1276694->s8();
    g_Havok_RelA_1276694->s2();
    g_Havok_RelA_1276694 = 0;
  }
  if (g_Havok_RelB_1276698) {
    g_Havok_RelB_1276698->s2();
    g_Havok_RelB_1276698 = 0;
  }
}
