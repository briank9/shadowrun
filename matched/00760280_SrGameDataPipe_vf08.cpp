// STATUS: MATCH
// DOES: [Network] Clears the data of the pipe; virtual function 8 of sr::SrGameDataPipe.
struct SrGameDataPipe {
  char pad_0[0x10];
  int field_10;
  void Helper66a710();
  void vf08();
};

// FUNCTION: 00760280
void SrGameDataPipe::vf08() {
  Helper66a710();
  field_10 = 0;
}
