// STATUS: 6.2% partial (see note in log)
// FUNCTION: 0089fd40
struct Acc {
  int value;
  void SubShl5(int a);
};

void Acc::SubShl5(int a) {
  value += (-a) << 5;
}
