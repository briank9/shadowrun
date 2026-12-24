// STATUS: MATCH
// DOES: [AI] Tells as 1 or 0 whether the character is in a given state of mind, such as passive, panic, combat, berserk, surprised or helpless.
// NAME: gaia::MoverAI::GetMoodValue
struct Info { char pad_0[8]; int state; int count; };
struct Body { char pad_0[0x16e]; char a16e; char pad_16f[2]; char a171; char a172; char pad_173; char a174; };

extern const float g_one;
__forceinline float BoolF(bool b) { return b ? g_one : 0.0f; }

__forceinline float BoolN(bool b) { return b ? 0.0f : g_one; }

namespace gaia {
struct MoverAI {
  char pad_0[0x184];
  Info* info;          // +0x184
  char pad_188[0x1d8 - 0x188];
  Body* body;          // +0x1d8
  float vf62(int which);
};

// FUNCTION: 005bde50
float MoverAI::vf62(int which) {
  Body* b = body;
  switch (which) {
  case 6:
    return BoolF(b->a16e != 0);
  case 7:
    return BoolN(!b->a171 && !b->a174);
  case 8:
    return BoolF(info->count >= 2);
  case 9:
    return BoolN(!b->a172 && info->state != 4);
  case 10:
    return BoolF(info->state == 5);
  case 11:
    return BoolF(info->state == 7);
  case 12:
    return BoolF(info->state == 6);
  }
  return 0.0f;
}
}
