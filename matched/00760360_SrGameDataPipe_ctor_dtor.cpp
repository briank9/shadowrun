// STATUS: MATCH
// NAME: sr::SrGameDataPipe::SrGameDataPipe
// DOES: [Network] Creates an object of the class sr::SrGameDataPipe: runs the constructor of the base class and sets the start value at offset 0x10.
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
