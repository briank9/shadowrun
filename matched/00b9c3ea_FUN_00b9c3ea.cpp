// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Memory] Frees the argument and returns 0; its address is used by Xui_CandidateListClassLookup.
// NAME: Xui_Mem_FreeMember_00b9c3ea
void __stdcall Callee427720(int a);
// FUNCTION: 00b9c3ea
int __stdcall Wrap427720(int a) { Callee427720(a); return 0; }
