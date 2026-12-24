// STATUS: MATCH
// DOES: [Network] Creates a message that carries changes of the shared game state.
// NAME: Netlib::ReplicationMessage::ReplicationMessage
struct Data {
  int a1;
  int a2;
  Data(int x, int y) { a1 = x; a2 = y; }
};
struct Node { int n0; int n4; void* n8; };
struct Sub { int u0; Node* head; int size; Node node; int z18; };
struct Flag {
  unsigned char v;
  Flag() { v = 1; }
};
struct Obj : Data {
  virtual void F();
  int f0c;
  Flag fl;
  int f14;
  int f18;
  unsigned int f1c;
  Sub sub;
  Obj(int x, int y);
};

// FUNCTION: 0064de50 ??0Obj@@QAE@HH@Z
Obj::Obj(int x, int y) : Data(x, y) {
  f0c = 0;
  f18 = 0;
  f1c = 0x80000000;
  Sub* s = &sub;
  Node* nd = &s->node;
  s->size = 0;
  s->head = nd;
  nd->n4 = 0;
  nd->n8 = s;
  s->z18 = 0;
}
