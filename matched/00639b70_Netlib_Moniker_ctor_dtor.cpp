// STATUS: MATCH
// DOES: [Network] Creates an entry of the list of registered session keys.
// NAME: Netlib::KeyPairs::Entry::Entry
namespace Netlib {
struct Moniker {
  virtual void format();
  char name[0x40];
};
template <int N> struct Key {
  char data[N + 2];
};
struct KeyPair : Moniker {
  virtual void format();
  Key<8> first;
  Key<16> second;
};
struct Entry {
  char type;
  int id;
  KeyPair keys;
  Entry(char type, int id, const KeyPair &pair);
};

// FUNCTION: 00639b70
Entry::Entry(char type, int id, const KeyPair &pair)
  : type(type), id(id), keys(pair) {}
}
