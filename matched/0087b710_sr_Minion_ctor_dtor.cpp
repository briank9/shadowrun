// STATUS: MATCH
// DOES: [Magic] Creates the minion magic with its standard values.
// NAME: sr::Minion::Minion
struct NodeA;
struct NodeB;
struct ListA {
  int al;
  NodeA* head;
  unsigned size;
  ListA() : head(Buynode()), size(0) {}
  ~ListA();
  NodeA* Buynode();
};
struct ListB {
  int al;
  NodeB* head;
  unsigned size;
  ListB() : head(Buynode()), size(0) {}
  ~ListB();
  NodeB* Buynode();
};
namespace sr {
struct Magic {
  Magic(int a);
  virtual ~Magic();
  char pad_4[0xd8 - 4];
};
struct Minion : Magic {
  ListA la;
  ListB lb;
  bool f0;
  float f4;
  Minion(int a);
};
// FUNCTION: 0087b710
Minion::Minion(int a) : Magic(a)
{
  f0 = false;
  f4 = 0.0f;
}
}
