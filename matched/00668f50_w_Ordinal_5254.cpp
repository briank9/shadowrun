// STATUS: MATCH
// DOES: [Network] Cancels a request to the LIVE library when it is still running (state 0x3e5), and clears its mark.
// NAME: LiveRequest_Cancel_00668f50
void __stdcall Ordinal_5254(volatile unsigned int* p);
struct OrdObj {
  char flag;
  char pad_1[3];
  volatile unsigned int f4;
  void w_Ordinal_5254();
};
// FUNCTION: 00668f50
void OrdObj::w_Ordinal_5254() {
  if (f4 == 0x3e5) {
    Ordinal_5254(&f4);
  }
  flag = 0;
}
