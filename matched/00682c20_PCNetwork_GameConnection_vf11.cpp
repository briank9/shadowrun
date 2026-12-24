// STATUS: MATCH
// DOES: [Network] Resets the network manager when the connection of the match has ended.
// NAME: PCNetwork::GameConnection::OnClosed
struct DynObj {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual void s7();
  unsigned char b4;
};
extern DynObj* g_conn_obj;

struct DyconetBase {
  void vf11();
};
namespace PCNetwork {
struct GameConnection {
  void vf11();
};
}

// FUNCTION: 00682c20 ?vf11@GameConnection@PCNetwork@@QAEXXZ
void PCNetwork::GameConnection::vf11() {
  DynObj* o = g_conn_obj;
  ((DyconetBase*)this)->vf11();
  if (o->b4 != 0) {
    o->s7();
  }
}
