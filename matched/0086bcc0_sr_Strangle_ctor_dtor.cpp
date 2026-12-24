// STATUS: MATCH
// DOES: [Magic] Creates the strangle magic with its standard values.
// NAME: sr::Strangle::Strangle
// sr::Strangle ctor: Magic base, std::list at +0xd8 (EH state 1 per FuncInfo), plain fields +0xe8..+0xf8 zeroed.
#include <list>
namespace sr {
struct Magic {
  Magic(int p);
  virtual ~Magic();
  char pad_4[0xd4];
};

struct Strangle : Magic {
  std::list<int> list_d8;
  int field_e4;
  int field_e8;
  int field_ec;
  int field_f0;
  int field_f4;
  int field_f8;
  Strangle(int p);
  virtual ~Strangle();
};

// FUNCTION: 0086bcc0
Strangle::Strangle(int p) : Magic(p) {
  field_e8 = 0;
  field_ec = 0;
  field_f0 = 0;
  field_f4 = 0;
  field_f8 = 0;
}
}
