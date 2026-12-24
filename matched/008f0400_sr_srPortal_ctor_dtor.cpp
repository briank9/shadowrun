// STATUS: MATCH
// DOES: [Map] Creates a portal between two map sectors.
// NAME: sr::srPortal::srPortal
// sr::srPortal::srPortal(arg): base ctor, three list-like members (head node, size 0, index -1), then +0x130 = 0.
struct Node { Node* next; Node* prev; int v; };
struct L1 { char al; Node* head; int size; int idx; Node* Buynode(); L1() : head(Buynode()), size(0), idx(-1) {} ~L1(); };
struct L2 { char al; Node* head; int size; int idx; Node* Buynode(); L2() : head(Buynode()), size(0), idx(-1) {} ~L2(); };
struct L3 { char al; Node* head; int size; int idx; Node* Buynode(); L3() : head(Buynode()), size(0), idx(-1) {} ~L3(); };

struct PortalBase {
  PortalBase(int a);
  virtual ~PortalBase();
  char pad_4[0x12c];
};

struct srPortal : PortalBase {
  int f130;
  L1 a;
  L2 b;
  L3 c;
  srPortal(int a);
  virtual ~srPortal();
};

// FUNCTION: 008f0400
srPortal::srPortal(int p) : PortalBase(p) {
  f130 = 0;
}
