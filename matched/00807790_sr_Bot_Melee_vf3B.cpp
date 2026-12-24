// STATUS: MATCH
// DOES: [AI] Rates how much a bot wants to strike with its melee weapon: only when a target is within reach.
// NAME: sr::Bot_Melee::GetDesire
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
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

struct Vec3 { float x, y, z; };
struct Buf { Vec3* Angles(Vec3* out); };   // 0x598ba0, returns out

struct Target {
  char pad_0[0x148];
  char b148;
  char pad_149[0x446 - 0x149];
  char b446;
  char pad_447[0x468 - 0x447];
  int f468;
  int f46c;
  char pad_470[0x4d9 - 0x470];
  char b4d9;
  bool Fn5ce760();   // 0x5ce760
  Buf* GetBuf();     // 0x5bd860
};

struct Enemy {
  char pad_0[0x550];
  float f550;
  float f554;
};

struct Ctrl {
  char pad_0[0x1e3];
  char b1e3;
  char pad_1e4[0x254 - 0x1e4];
  Enemy* enemy;
  char pad_258[0x260 - 0x258];
  int arr[4];
  int counter;
  char pad_274[0x29c - 0x274];
  union { char flags[4]; struct { char f0, f1, f2, f3; }; };
  char pad_2a0[0x31f - 0x2a0];
  char b31f;
  int IsSlotActive(int idx) {
    if (flags[idx] != 0) return 0;
    int r = counter + arr[idx] > 0;
    _ReadWriteBarrier();
    return r;
  }
  bool Ready() { return flags[0] == 0 ? b31f == 0 : false; }
};
struct TimerT { bool CheckDeadline(); };   // 0x958f70
struct Mode { int a, b, f8, fc; };

struct Obj {
  virtual void v0();
  #define V(n) virtual void v##n();
  V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19)
  V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39)
  V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47) V(48) V(49) V(50) V(51) V(52) V(53) V(54) V(55)
  V(56)
  V(57) V(58) V(59) V(60) V(61) V(62) V(63) V(64) V(65) V(66) V(67) V(68) V(69) V(70) V(71) V(72) V(73) V(74) V(75) V(76) V(77) V(78) V(79)
  V(80) V(81) V(82) V(83) V(84) V(85) V(86) V(87) V(88) V(89) V(90) V(91) V(92) V(93) V(94) V(95) V(96) V(97) V(98) V(99)
  V(100) V(101) V(102) V(103) V(104) V(105) V(106) V(107) V(108) V(109) V(110) V(111) V(112) V(113) V(114) V(115) V(116) V(117) V(118) V(119)
  V(120) V(121) V(122) V(123) V(124) V(125) V(126) V(127) V(128) V(129) V(130) V(131) V(132) V(133) V(134) V(135) V(136) V(137) V(138) V(139)
  V(140) V(141) V(142) V(143) V(144) V(145) V(146) V(147) V(148)
  #undef V
  virtual Target* GetTarget(int a);   // 0x254 = slot 149
  virtual Target* Target258();        // 0x258
};

struct Unit : Obj {
  char pad_4[0x180 - 4];
  TimerT* timer;
  Mode* mode;
  char pad_188[0x1d8 - 0x188];
  Ctrl* ctrl;
};

namespace sr {
struct Bot_Melee {
  char pad_0[0x20];
  unsigned h_owner;
  int pad_24;
  char b28;
  char pad_29[3];
  float f2c;
  float vf3B();
};

// FUNCTION: 00807790
float Bot_Melee::vf3B() {
  Unit* u = (Unit*)Resolve(&g_HandleTable[h_owner & 0xffff], h_owner);
  Ctrl* c = u->ctrl;
  if ((char)c->IsSlotActive(0) && c->flags[0] == 0 && c->b31f == 0) return 0.0f;
  Mode* m = u->mode;
  if (m->fc == 3 || m->f8 == 4) {
    Target* t = u->Target258();
    if (t && (!t->b446 || !u->ctrl->b1e3) && t->f468 < 9 && (t->b148 || t->f46c == 6) && !t->b4d9 &&
        (t->Fn5ce760() || t->f46c == 6)) {
      Enemy* en = u->ctrl->enemy;
      if (en) {
        Vec3 tmp;
        const Vec3* v = t->GetBuf()->Angles(&tmp);
        // z is read in both arms (cl merges them): the extra use of v decides which pointer gets ebp
        float z;
        if (u->timer->CheckDeadline()) {
          if (t->f46c == 6) return f2c;
          z = v->z;
        } else {
          z = v->z;
        }
        if (z <= en->f550 || (b28 && z <= en->f554)) return f2c;
      }
    }
  }
  return 0.0f;
}
}
