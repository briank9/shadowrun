// STATUS: 41.1% (partial; header was wrongly MATCH)
void __stdcall Obj_SetParamsAndEnable(int a, int b, int c, float d, float e);

struct St {
  char pad_0[0x16e];
  char f16e;
  char f16f;
  char f170;
  char pad_171[2];
  char f173;
};

struct Owner {
  char pad_0[0x1d8];
  St* st_1d8;
};

namespace gaia {
struct AIEmotion {
  void* vt_0;
  Owner* owner_4;
  void vf03(int p);
};
}

namespace sr {
struct srAIEmotion {
  gaia::AIEmotion base;
  void vf03(int p);
};
}

// FUNCTION: 00959040
void sr::srAIEmotion::vf03(int param_2) {
  St* iVar1 = this->base.owner_4->st_1d8;
  int sw = param_2;
  switch (sw) {
  case 0:
    if (iVar1->f16e == 0) {
      Obj_SetParamsAndEnable(3, 1, 1, 1.0f, 1.0f);
      this->base.vf03(param_2);
      return;
    }
    break;
  case 1:
    if (iVar1->f16f == 0) {
      Obj_SetParamsAndEnable(4, 2, 1, 1.0f, 1.0f);
      this->base.vf03(param_2);
      return;
    }
    break;
  case 2:
    if (iVar1->f173 == 0) {
      Obj_SetParamsAndEnable(0, 6, 1, 1.0f, 1.0f);
      this->base.vf03(param_2);
      return;
    }
    break;
  case 3:
    if (iVar1->f170 == 0) {
      Obj_SetParamsAndEnable(5, 3, 1, 1.0f, 1.0f);
    }
  }
  this->base.vf03(param_2);
  return;
}
