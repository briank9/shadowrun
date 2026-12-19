// STATUS: MATCH (/O1 /Gy virtual slot 1 forward)
// FLAGS: /O1 /Gy
// FUNCTION: 00ba4dd0
struct VBase {
  virtual void Vf0();
  virtual int Vf1(int a, int b);
  int Forward3(int a1, int a2, int a3);
};
int VBase::Forward3(int a1, int a2, int a3) {
  return Vf1(a1, a2);
}
