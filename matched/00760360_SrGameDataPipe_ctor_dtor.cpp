// STATUS: MATCH
// Constructor: calls the base constructor (0x66a6d0) on this, then stores the vtable and zeroes +0x10.
struct SrGameDataPipeBase {
  virtual void vf00();
  char pad_4[0xc];
  SrGameDataPipeBase();
};

struct SrGameDataPipe : SrGameDataPipeBase {
  int field_10;
  SrGameDataPipe();
  virtual void vf00();
};

// FUNCTION: 00760360
SrGameDataPipe::SrGameDataPipe() {
  field_10 = 0;
}
