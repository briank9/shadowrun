// STATUS: MATCH
// NAME: Netlib::KeyPair::KeyPair_00453210
// DOES: [Network] Copies a pair of keys of a network session: the 64-byte name, the 8 + 2 bytes and the 18 bytes after it.
namespace Netlib {
struct Moniker {
  virtual void v00();
  char name[64];
};

struct FirstKey { short data[5]; };
struct SecondKey { short data[9]; };

struct KeyPair : Moniker {
  FirstKey first;
  SecondKey second;
  virtual void v00();
  KeyPair(const KeyPair& other);
};

// FUNCTION: 00453210
KeyPair::KeyPair(const KeyPair& other)
  : Moniker(other), first(other.first), second(other.second) {}
}
