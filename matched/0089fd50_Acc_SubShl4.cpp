// STATUS: 6.2% partial (see note in log)
// FUNCTION: 0089fd50
struct Acc {
  int value;
  void SubShl4(int a);
};

void Acc::SubShl4(int a) {
  value += (-a) << 4;
}
