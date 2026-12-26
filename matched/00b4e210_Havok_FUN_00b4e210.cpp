// STATUS: MATCH
// DOES: [Reflection] Destroys the list of classes with changed names (the class is a guess).
// NAME: hkRenamedClassNameRegistry_dtor
// Havok dtor of a novtable derived class: two member dtors (a at +8, b at +0x14), then the base vptr store. Global instance forces the dtor to be emitted.
// FUNCTION marker is the dtor symbol.
struct Sub_b4e210 { int p[3]; ~Sub_b4e210() throw(); };
struct Base_b4e210 { virtual ~Base_b4e210() {} };
struct __declspec(novtable) D_b4e210 : Base_b4e210 {
  int pad_4;
  Sub_b4e210 a;
  Sub_b4e210 b;
};
D_b4e210 g_inst_b4e210;
// FUNCTION: 00b4e210 ??1D_b4e210@@UAE@XZ
