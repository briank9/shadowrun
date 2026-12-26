// STATUS: MATCH (/O1 /Gy virtual slot 1 forward)
// FLAGS: /O1 /Gy
// DOES: [UI] Calls virtual function 01 of the object with the first argument and the second argument and returns its result; virtual function 02 in the vtable 00ff35d0.
// FUNCTION: 00ba4dd0
struct VBase {
  virtual void Vf0();
  virtual int Vf1(int a, int b);
  int Forward3(int a1, int a2, int a3);
};
int VBase::Forward3(int a1, int a2, int a3) {
  return Vf1(a1, a2);
}
