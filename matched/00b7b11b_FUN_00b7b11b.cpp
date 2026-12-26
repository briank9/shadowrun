// STATUS: MATCH
// DOES: [UI] If the argument is not zero, calls Dtor_B73dcfAndMaybeFree (00b78437) on the argument with 1; then returns 0; its address is used by Xui_RegisterTextPresenterClass.
// NAME: Xui_CallIf_Dtor_B73dcfAndMaybeFree
struct Rel_00b7b11b { void Del(int n); };
// FUNCTION: 00b7b11b
int __stdcall Rel_00b7b11b_Ifnn(Rel_00b7b11b* p) { if (p) p->Del(1); return 0; }
