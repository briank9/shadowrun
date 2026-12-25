// STATUS: MATCH
// NAME: sr::TechObeyCommand::TechObeyCommand
// DOES: [AI] Creates an object of the class sr::TechObeyCommand: runs the constructor of the base class and sets the start value at offset 0xc.
// thiscall ctor(int): stdcall helper with the arg, then zero +0xc and set the vptr; returns this.
void __stdcall SetFieldOff4(int);
extern char Blk00833cc0_vftable[];
struct Blk00833cc0 {
  Blk00833cc0* ctor_dtor(int a);
  int pad_0[3];
  int f0c;
};

// FUNCTION: 00833cc0
Blk00833cc0* Blk00833cc0::ctor_dtor(int a) {
  SetFieldOff4(a);
  f0c = 0;
  *(void**)this = Blk00833cc0_vftable;
  return this;
}
