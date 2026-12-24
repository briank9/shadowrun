// STATUS: MATCH
// DOES: [Tech] Creates the visible smartlink beam with its standard values.
// NAME: sr::SmartlinkElement::SmartlinkElement
struct TestNode;
TestNode* SmartlinkPrimitive_Create(int kind);   // 0x871d90 (cdecl)

struct NodeRef {
  unsigned handle;
  NodeRef() : handle(0) {}
  ~NodeRef();                                    // 0x8727c0
  NodeRef& operator=(TestNode* n);               // 0x47c770
};
struct NodeRef2 {
  unsigned handle;
  NodeRef2() : handle(0) {}
  ~NodeRef2();                                   // 0x872830
};

struct Base {
  Base(int a);                                   // 0x565850
  virtual ~Base();                               // 0x565ae0
};

struct SmartlinkElement : Base {
  char pad_4[0x14c];
  float f150;
  float f154;
  NodeRef ref158;
  NodeRef2 ref15c;
  float f160;
  SmartlinkElement(int a);
  virtual ~SmartlinkElement();
};

// FUNCTION: 00872bd0
SmartlinkElement::SmartlinkElement(int a) : Base(a)
{
  ref158 = SmartlinkPrimitive_Create(4);
  f160 = 0.0f;
  f150 = 0.0f;
  f154 = 0.0f;
}
