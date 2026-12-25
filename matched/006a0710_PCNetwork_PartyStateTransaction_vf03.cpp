// STATUS: MATCH
// DOES: [Network] Gives this change of the shared data to the network object it is meant for, after a dynamic cast to its real class.
// PCNetwork::GameUserTransaction::vf03: dynamic_cast the object at arg+0x30 to the user type and hand it this.
struct Txn;
struct Base { virtual ~Base(); };
struct GameUser : Base { void OnTransaction(Txn* t); };
struct Msg { char pad_0[0x30]; Base* m_obj; };

struct Txn {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void vf03(Msg* m);
};

// FUNCTION: 006a0710
void Txn::vf03(Msg* m) {
  GameUser* u = dynamic_cast<GameUser*>(m->m_obj);
  u->OnTransaction(this);
}
