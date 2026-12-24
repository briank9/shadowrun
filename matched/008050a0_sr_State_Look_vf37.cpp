// STATUS: MATCH
// DOES: [AI] Ends looking around and puts the character back into its normal pose.
// NAME: sr::State_Look::Leave
struct Anim {
  char pad_0[0x1dc];
  int mode;
  void Play(int id, int a, int b, float x, float y);
};
struct Owner {
  char pad_0[0x1cc];
  bool flag_1cc;
  char pad_1cd[0x1d8 - 0x1cd];
  Anim* anim;
};
struct Handle {
  unsigned h;
  Owner* Get();
};

namespace gaia {
struct State_nullLower {
  char pad_0[0x20];
  Handle owner;
  int pad_24;
  bool active;
  void vf37();
};
}

namespace sr {
struct State_Look : gaia::State_nullLower {
  void vf37();
};

// FUNCTION: 008050a0
void State_Look::vf37() {
  if (!active) return;
  Owner* obj = owner.Get();
  obj->flag_1cc = true;
  if (obj->anim->mode == 6)
    obj->anim->Play(3, 1, 1, 1.0f, 1.0f);
  gaia::State_nullLower::vf37();
}
}
