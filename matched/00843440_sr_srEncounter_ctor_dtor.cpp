// STATUS: MATCH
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
