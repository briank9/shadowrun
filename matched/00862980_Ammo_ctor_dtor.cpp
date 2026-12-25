// STATUS: MATCH
// NAME: sr::Ammo::~Ammo
// DOES: [Weapons] Destroys an ammunition item with its two hidden numbers.
// sr::Ammo::ctor_dtor: destructor shape. Writes the Ammo vtable, destroys the two Obfuscated members
// (+0x4c, then +0x34) and then the Component base. Member dtors are generated implicitly.
// FLAGS: /O2 /Gy /EHsc
struct Obfuscated {
  char pad_0[0x18];
  ~Obfuscated();
};

struct Component {
  char pad_0[0x30];
  virtual ~Component();
};

struct Ammo : Component {
  Obfuscated field_34;
  Obfuscated field_4c;
  virtual ~Ammo();
};

// FUNCTION: 00862980
Ammo::~Ammo() {
}
