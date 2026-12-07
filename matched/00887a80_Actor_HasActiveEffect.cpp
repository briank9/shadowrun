// STATUS: MATCH
// FUNCTION: 00887a80
struct Actor {
  char pad_0[0x42e];
  char flag_42e;
  char pad_42f[0x524 - 0x42f];
  float timer_524;
  int Actor_HasActiveEffect();
};

int Actor::Actor_HasActiveEffect() {
  if (timer_524 == 0.0f && flag_42e == 0) {
    return 0;
  }
  return 1;
}
