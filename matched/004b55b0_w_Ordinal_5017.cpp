// STATUS: MATCH
// NAME: HiddenNumberPage::~HiddenNumberPage
// DOES: [Memory] Gives the protected memory of a page of hidden numbers back to the xlive library (its function 5017).
// w_Ordinal_5017: passes field +0x8 to the stdcall Ordinal_5017, then clears it.
void __stdcall Ordinal_5017(void* p);

struct OrdinalHolder {
  char pad_0[0x8];
  void* field_8;
  void w_Ordinal_5017();
};

// FUNCTION: 004b55b0
void OrdinalHolder::w_Ordinal_5017() {
  Ordinal_5017(field_8);
  field_8 = 0;
}
