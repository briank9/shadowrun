// STATUS: MATCH (__stdcall GetSub(a)->m_in.Reset(0) tailcall)
// NAME: NetworkCounterTable_ClearText
// DOES: [Network] Clears the text that belongs to a network counter; creates the counter when it is missing.
// FUNCTION: 0x004f5a40
struct Inner {
  void Reset(int v);
};
struct Sub {
  char pad[0x18];
  Inner m_in;
};
extern Sub* __stdcall GetSub(int a);
void __stdcall FUN_004f5a40(int a) {
  Sub* s = GetSub(a);
  s->m_in.Reset(0);
}
