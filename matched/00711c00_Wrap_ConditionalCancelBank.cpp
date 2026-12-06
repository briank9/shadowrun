// STATUS: 53.3% the flag test matches, but the global pointer is compared with cmp [g],0 instead of mov ecx,[g]; test ecx,ecx (tried local void*, int, inline helper)
extern unsigned char g_bank_cancel_flag;
extern void* g_bank_obj;
void __stdcall Sound_CancelBankCallbacks(int a);

// FUNCTION: 00711c00 ?Wrap_ConditionalCancelBank@@YAXH@Z
void Wrap_ConditionalCancelBank(int a) {
  if (g_bank_cancel_flag == 0) {
    void* o = g_bank_obj;
    if (o != 0) {
      Sound_CancelBankCallbacks(a);
    }
  }
}
