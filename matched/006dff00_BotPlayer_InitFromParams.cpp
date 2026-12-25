// STATUS: MATCH
// DOES: [Particles] Loads the base part of an emitter; sets the byte at offset 0x40 to 4 when the count of the saved data is 0 or less.
extern void* DAT_019421ac;
struct Finder { int Table_FindIndexBinary(int key, void* table); };
struct ParamsB { char pad_0[0xc]; int count; };
struct BotPlayerB {
  char pad_0[0x40];
  unsigned char field_40;
  void vf01_dup(int a, int b, ParamsB* c);
  void InitFromParams(int p1, int p2, ParamsB* p3);
};
// FUNCTION: 0x006dff00
void BotPlayerB::InitFromParams(int p1, int p2, ParamsB* p3) {
  Finder f;
  vf01_dup(p1, f.Table_FindIndexBinary(p2, DAT_019421ac), p3);
  if (p3->count <= 0) field_40 = 4;
}
