// STATUS: MATCH
// DOES: [AI] Puts an AI character into another squad and tells the old and the new platoon and encounter.
// NAME: gaia::MoverAI::SetSquad
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct MoverAI;
struct Obj {
  virtual void v0();
  #define V(n) virtual void v##n();
  V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19)
  V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39)
  V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47) V(48) V(49) V(50) V(51) V(52) V(53) V(54) V(55) V(56) V(57) V(58) V(59)
  V(60) V(61) V(62) V(63) V(64) V(65) V(66) V(67) V(68) V(69) V(70) V(71) V(72) V(73) V(74) V(75) V(76) V(77) V(78) V(79)
  V(80) V(81) V(82) V(83) V(84) V(85) V(86) V(87) V(88) V(89) V(90) V(91) V(92) V(93) V(94) V(95) V(96) V(97) V(98) V(99)
  V(100) V(101) V(102) V(103) V(104) V(105) V(106) V(107) V(108) V(109) V(110) V(111) V(112) V(113) V(114) V(115) V(116) V(117) V(118) V(119)
  V(120) V(121) V(122) V(123) V(124) V(125)
  #undef V
  virtual void Enter(MoverAI* m);   // 0x1f8
  virtual void Leave(MoverAI* m);   // 0x1fc
};

struct Encounter {
  char pad_0[0xbc];
  unsigned h_bc;
  unsigned h_c0;
  void vf68(int a);
};

struct MoverAI : Encounter {
  void Ctrl_RebuildLinkedLists();
  void vf68(int a);
};

// FUNCTION: 005c4c80
void MoverAI::vf68(int a) {
  Obj* oldC0 = Resolve(&g_HandleTable[h_c0 & 0xffff], h_c0);
  Obj* oldBC = Resolve(&g_HandleTable[h_bc & 0xffff], h_bc);
  Encounter::vf68(a);
  Obj* newC0 = Resolve(&g_HandleTable[h_c0 & 0xffff], h_c0);
  Obj* newBC = Resolve(&g_HandleTable[h_bc & 0xffff], h_bc);
  Ctrl_RebuildLinkedLists();
  if (oldC0 != newC0) {
    if (oldC0) oldC0->Leave(this);
    if (newC0) newC0->Enter(this);
  }
  if (oldBC != newBC) {
    if (oldBC) oldBC->Leave(this);
    if (newBC) newBC->Enter(this);
  }
}
