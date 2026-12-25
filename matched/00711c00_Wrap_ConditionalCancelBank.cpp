// STATUS: MATCH (global is an object pointer; thiscall callee on it)
// DOES: [HUD] Shows the statistics screen, unless the flag at 0x1942c0c is set or there is no HUD.
struct Bank { void __thiscall Sound_CancelBankCallbacks(int a); };
extern unsigned char g_bank_cancel_flag;
extern Bank* g_bank_obj;

// FUNCTION: 00711c00 ?Wrap_ConditionalCancelBank@@YAXH@Z
void Wrap_ConditionalCancelBank(int a) {
  if (g_bank_cancel_flag == 0) {
    Bank* o = g_bank_obj;
    if (o != 0) {
      o->Sound_CancelBankCallbacks(a);
    }
  }
}
