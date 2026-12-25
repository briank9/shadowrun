// STATUS: MATCH
// NAME: gaia::Condition_Threat::Condition_Threat
// DOES: [Scripts] Creates the script condition that asks for an opponent.
namespace gaia {
struct Condition {
  char pad[0x68];
  Condition(int id);
  virtual ~Condition();
};

struct Name {
  Name();
};
struct Condition_Threat : Condition {
  Name name;
  Condition_Threat(int id);
};

// FUNCTION: 005ac720
Condition_Threat::Condition_Threat(int id) : Condition(id) {}
}
