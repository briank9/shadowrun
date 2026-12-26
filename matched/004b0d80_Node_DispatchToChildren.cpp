// STATUS: MATCH
// DOES: [Animation] Prepares all states and transitions for a skeleton and connects the transitions with their states.
// NAME: Anim::AnimStateEngine::PrepareAll
struct Handler {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void Dispatch(int a, int b, int c);
};

struct Flags { bool Test_00488ca0(int f); };
extern int g_dispatchFlag;

struct Child {
  char pad_0[4];
  Flags* flags;        // +0x04
  char pad_8[0x1c];
  Handler* handler;    // +0x24
  int id;              // +0x28
  char pad_2c[0x10];
  Handler** subs;      // +0x3c
  int subCount;        // +0x40
};

struct Link {
  char pad_0[0x28];
  int idA;             // +0x28
  int idB;             // +0x2c
  char pad_30[8];
  Handler* handler;    // +0x38
  void Connect(Child* b, Child* a);
};

template<class T> struct PtrArr { T** data; int count; };

struct Node {
  char pad_0[0x2c];
  PtrArr<Child> children;  // +0x2c
  PtrArr<Link> links1;     // +0x34
  PtrArr<Link> links2;     // +0x3c
  PtrArr<Link> links3;     // +0x44
  Child* Find(int id) {
    for (int i = 0; i < children.count; i++) {
      Child* c = children.data[i];
      if (c->id == id) return c;
    }
    return 0;
  }
  void Dispatch(int a, int b, int c);
};

// FUNCTION: 004b0d80
void Node::Dispatch(int a, int b, int c)
{
  for (int i = 0; i < children.count; i++) {
    Child* ch = children.data[i];
    Handler* h0 = ch->handler;
    if (h0) {
      h0->Dispatch(a, b, c);
    } else if (ch->flags->Test_00488ca0(g_dispatchFlag)) {
      for (int j = 0; j < ch->subCount; j++) {
        Handler* h = ch->subs[j];
        if (h) h->Dispatch(a, b, c);
      }
    }
  }
  for (int i = 0; i < links1.count; i++) {
    Link* l = links1.data[i];
    Handler* lh = l->handler;
    if (lh) lh->Dispatch(a, b, c);
    l->Connect(Find(l->idB), Find(l->idA));
  }
  for (int i = 0; i < links2.count; i++) {
    Link* l = links2.data[i];
    Handler* lh = l->handler;
    if (lh) lh->Dispatch(a, b, c);
    l->Connect(Find(l->idB), Find(l->idA));
  }
  for (int i = 0; i < links3.count; i++) {
    Link* l = links3.data[i];
    Handler* lh = l->handler;
    if (lh) lh->Dispatch(a, b, c);
    l->Connect(Find(l->idB), Find(l->idA));
  }
}
