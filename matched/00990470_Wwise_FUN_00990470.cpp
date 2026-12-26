// STATUS: MATCH
// DOES: [Audio] Tells the sound monitor that a waiting action was dropped (code 13) and gives up its playing id.
// NAME: Wwise::AudioMgr_DropPendingAction_00990470
struct Set470 { char pad[0x28]; int f28; };
struct Eng470 { int Sub(int a); };
extern Eng470* DAT_0195ae54;
int __stdcall Helper470(Set470* s, int k, void* p);
// FUNCTION: 00990470
int __stdcall FUN_00990470(Set470* s, void* p) {
  Helper470(s, 0xd, p);
  return DAT_0195ae54->Sub(s->f28);
}
