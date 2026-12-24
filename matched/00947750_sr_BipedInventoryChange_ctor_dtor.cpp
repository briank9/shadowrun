// STATUS: MATCH
// DOES: [Network] Creates the message that a character gets or loses a magic or tech.
// NAME: sr::BipedInventoryChange::BipedInventoryChange
namespace sr {
struct StateOfTheWorldChange {
  StateOfTheWorldChange();
  virtual void apply();
  bool active;
  char pad[7];
};
struct Biped {
  char pad[4];
  unsigned short id;
};
struct BipedInventoryChange : StateOfTheWorldChange {
  unsigned short id;
  int category, removed;
  unsigned primary, secondary;
  int value;
  BipedInventoryChange(Biped *biped, unsigned item, bool added, int amount);
  virtual void apply();
};

// FUNCTION: 00947750
BipedInventoryChange::BipedInventoryChange(Biped *biped, unsigned item, bool added, int amount) {
  active = true;
  id = biped->id;
  removed = !added;
  if (item <= 8) {
    primary = item;
    category = 0;
  } else {
    secondary = item;
    category = 1;
  }
  value = amount;
}
}
