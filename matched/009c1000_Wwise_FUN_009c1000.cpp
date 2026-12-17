// STATUS: MATCH
// thiscall with two stack args: stores the second into *this, then calls the member Init(first) (ecx still this).
struct Snd {
  int f_0;
  void Init(int a);
  void Wrap(int a, int b);
};

// FUNCTION: 009c1000
void Snd::Wrap(int a, int b) {
  f_0 = b;
  Init(a);
}
