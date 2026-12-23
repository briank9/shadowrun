// STATUS: MATCH
// DOES: [AI] Reacts to a change of an AI emotion: switches on the matching state parameters unless that state is already on, then runs the base class step.
struct St {
  char pad_0[0x16e];
  char f16e;
  char f16f;
  char f170;
  char pad_171[2];
  char f173;
  void Obj_SetParamsAndEnable(int a, int b, int c, float d, float e);  // 0x952c10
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
  St* state = this->base.owner_4->st_1d8;
  switch (param_2) {
  case 0:
    if (state->f16e == 0) {
      state->Obj_SetParamsAndEnable(3, 1, 1, 1.0f, 1.0f);
      break;
    }
    break;
  case 1:
    if (state->f16f == 0) {
      state->Obj_SetParamsAndEnable(4, 2, 1, 1.0f, 1.0f);
      break;
    }
    break;
  case 2:
    if (state->f173 == 0) {
      state->Obj_SetParamsAndEnable(0, 6, 1, 1.0f, 1.0f);
      break;
    }
    break;
  case 3:
    if (state->f170 == 0) {
      state->Obj_SetParamsAndEnable(5, 3, 1, 1.0f, 1.0f);
    }
  }
  this->base.vf03(param_2);
  return;
}
