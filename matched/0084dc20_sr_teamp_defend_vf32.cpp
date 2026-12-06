// STATUS: MATCH
namespace gaia {
struct State_nullLower {
  bool vf32();
};
}

struct DefendSub {
  void Resolve();
};

namespace sr {
struct teamp_defend {
  gaia::State_nullLower base;   // +0x00
  char pad_1[0x3f];
  DefendSub sub;                // +0x40
  bool vf32();
};
}

// FUNCTION: 0084dc20
bool sr::teamp_defend::vf32() {
  if (!base.vf32()) return false;
  sub.Resolve();
  return true;
}
