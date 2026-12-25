// STATUS: MATCH
// DOES: [Map] Returns the sum of the results of virtual functions 54 and 55; virtual function 33 of sr::srSector.
// FUNCTION: 0079f8c0
struct srSector {
  void** vftable;
  int vf21(int a, int b);
};

int srSector::vf21(int a, int b) {
  typedef int (__thiscall *Fn2)(srSector*, int, int);
  typedef int (__thiscall *Fn0)(srSector*);
  int iVar1 = ((Fn2)((void**)vftable)[0x37])(this, 0, 0);
  int iVar2 = ((Fn0)((void**)vftable)[0x36])(this);
  return iVar2 + iVar1;
}
