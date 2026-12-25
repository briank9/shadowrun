// STATUS: MATCH
// NAME: sr::State_Look::~State_Look
// DOES: [AI] Destroys the AI state for looking around.
namespace gaia {
struct State {
  virtual ~State();
  char pad[0x44];
};
}

namespace sr {
struct Subsystem {
  ~Subsystem();
};
struct State_Look : gaia::State {
  char pad_48[0xac - 0x48];
  Subsystem subsystem;
  virtual ~State_Look();
};

// FUNCTION: 00804b90
State_Look::~State_Look() {}
}
