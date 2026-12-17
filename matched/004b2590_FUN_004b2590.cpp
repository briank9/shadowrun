// STATUS: MATCH
// thiscall with one int arg: this + arg * 200 (stride-200 array element address).
struct Arr200 {
  void* Elem(int i);
};

// FUNCTION: 004b2590
void* Arr200::Elem(int i) { return (char*)this + i * 200; }
