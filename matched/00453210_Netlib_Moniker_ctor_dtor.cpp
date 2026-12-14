// STATUS: MATCH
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
