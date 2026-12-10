// STATUS: 37.7% y-adjust and first Sq length close; SweepPair stores with movss not fld, g_game loads after body, second compare is comisd

struct Vec3 {
  float x, y, z;
};

struct AimData {
  char pad_0[0x24];
  Vec3 pos;
};

struct FieldData {
  char IsStateActive();
  Vec3* LookupDynamicPos(Vec3* out);
  char pad_0[0x64];
  float sweepValue;
};

struct Body {
  char pad_0[0x14c];
  float offsetAt0x14c;
  char pad_150[0x178 - 0x150];
  int handle;
};

struct SweepPair {
  float value;
  float threshold;
  SweepPair(float v, float t) {
    threshold = t;
    value = v;
  }
  SweepPair(const SweepPair& o) {
    threshold = o.threshold;
    value = o.value;
  }
};

struct MotionSvc {
  char Sweep(Vec3* pos, int handle, SweepPair pair);
};

struct MotionHolder {
  MotionSvc* svc;
};

struct Game {
  char pad_0[0x3c0];
  MotionHolder* motion;
};

extern Game* g_game;
extern const float g_two;
extern const float g_four;

inline double Sq(double x) { return x * x; }

#define VF(n) virtual void v##n();

struct Target {
  VF(0) VF(1) VF(2) VF(3) VF(4) VF(5) VF(6) VF(7)
  VF(8) VF(9) VF(10) VF(11) VF(12) VF(13) VF(14) VF(15)
  VF(16) VF(17) VF(18) VF(19) VF(20) VF(21) VF(22) VF(23)
  VF(24) VF(25) VF(26) VF(27) VF(28) VF(29) VF(30) VF(31)
  VF(32) VF(33) VF(34) VF(35) VF(36) VF(37) VF(38) VF(39)
  VF(40) VF(41) VF(42) VF(43) VF(44) VF(45) VF(46) VF(47)
  VF(48) VF(49) VF(50) VF(51) VF(52) VF(53) VF(54) VF(55)
  VF(56) VF(57) VF(58) VF(59) VF(60) VF(61) VF(62) VF(63)
  VF(64) VF(65) VF(66) VF(67) VF(68) VF(69) VF(70) VF(71)
  VF(72) VF(73) VF(74) VF(75) VF(76) VF(77) VF(78) VF(79)
  VF(80) VF(81) VF(82) VF(83) VF(84) VF(85) VF(86) VF(87)
  VF(88) VF(89) VF(90) VF(91) VF(92) VF(93) VF(94) VF(95)
  VF(96) VF(97) VF(98) VF(99) VF(100) VF(101) VF(102) VF(103)
  VF(104) VF(105) VF(106) VF(107) VF(108) VF(109) VF(110) VF(111)
  VF(112) VF(113) VF(114)
  virtual AimData* GetAimData();

  char pad_4[0x1d0 - 4];
  FieldData* field_1d0;
  int pad_1d4;
  Body* body;

  FieldData* GetField0x1D0();
  char InRangeCheck(char closeRange);
};

__forceinline char CallSweep(Vec3* pos, Body* actor, Game* game, SweepPair pair) {
  return game->motion->svc->Sweep(pos, actor->handle, pair);
}

// FUNCTION: 00771390
char Target::InRangeCheck(char closeRange) {
  if (GetField0x1D0()->IsStateActive()) {
    AimData* aim = GetAimData();
    Vec3 position;
    position.x = aim->pos.x;
    position.y = aim->pos.y;
    position.z = aim->pos.z;
    position.y = (float)((double)position.y - (double)body->offsetAt0x14c);

    Vec3 dynamicPos;
    GetField0x1D0()->LookupDynamicPos(&dynamicPos);

    char flag = closeRange;
    float threshold;
    if (flag)
      threshold = g_two;
    else
      threshold = g_four;

    FieldData* fd = GetField0x1D0();
    if (CallSweep(&position, body, g_game, SweepPair(fd->sweepValue, threshold))) {
      float dx = (float)((double)position.x - (double)dynamicPos.x);
      float dy = (float)((double)position.y - (double)dynamicPos.y);
      float dz = (float)((double)position.z - (double)dynamicPos.z);
      float len2 = (float)(Sq(dy) + Sq(dx) + Sq(dz));
      if ((double)len2 > 25.0)
        return 1;
      if (flag) {
        float lenB = dx * dx + dy * dy + dz * dz;
        if (g_four > lenB)
          return 0;
      }
      return flag;
    }
  }
  return 0;
}

#undef VF
