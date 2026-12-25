// STATUS: MATCH
// DOES: [Player] Separates a player from their character; in some cases the state at offset 0xf9c of the character becomes 4.
struct P;
struct W { char pad[0xf9c]; int mode; void Reg(P*); };
struct P {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual bool V4c();
  virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13();
  virtual void V84(int);
  char pad[0x219 - 4]; char flag;
  void vf2C(W* w);
};
// FUNCTION: 0077cb60
void P::vf2C(W* w) {
  flag = 0;
  w->Reg(this);
  V84(0);
  if (V4c()) w->mode = 4;
}


