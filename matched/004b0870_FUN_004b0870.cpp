// STATUS: MATCH
// DOES: [Animation] Calls virtual function 11 of the chosen entry of the list at offset 0x2c.
struct Obj4b0870 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void Run(); };
struct Table4b0870 { char pad_0[0x14]; int idx; char pad_1[0x14]; Obj4b0870** tbl; void Dispatch(); };
// FUNCTION: 004b0870
void Table4b0870::Dispatch()
{
  Obj4b0870* o = tbl[idx];
  o->Run();
}
