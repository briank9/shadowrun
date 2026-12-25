// STATUS: MATCH
// NAME: Netlib::QosLookup::End
// DOES: [Network] Ends a connection test: sets the state 5 and frees the answer of the LIVE library (XNetQosRelease).
// w_Ordinal_72: member function; clears the handle at +0x4c (releasing it through Ordinal_72 if set) and sets +0x54 to 5
void __stdcall Ordinal_72(int handle);

struct W {
  char pad_0[0x4c];
  int handle;      // +0x4c
  char pad_50[4];
  int state;       // +0x54
  void w_Ordinal_72();
};

// FUNCTION: 00652f40
void W::w_Ordinal_72() {
  int h = handle;
  state = 5;
  if (h != 0) Ordinal_72(h);
  handle = 0;
}
