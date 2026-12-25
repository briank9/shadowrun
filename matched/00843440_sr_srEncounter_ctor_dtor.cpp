// STATUS: MATCH
// NAME: sr::srEncounter::~srEncounter
// DOES: [AI] Destroys an encounter of the game with its list.
namespace gaia {
struct Encounter {
  virtual ~Encounter();
  char pad[0x18c];
};
}

namespace sr {
struct Node {
  ~Node();
};
struct srEncounter : gaia::Encounter {
  Node node;
  virtual ~srEncounter();
};

// FUNCTION: 00843440
srEncounter::~srEncounter() {}
}
