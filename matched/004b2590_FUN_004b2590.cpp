// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of the array of 200-byte entries that starts at the object.
// thiscall with one int arg: this + arg * 200 (stride-200 array element address).
struct Arr200 {
  void* Elem(int i);
};

// FUNCTION: 004b2590
void* Arr200::Elem(int i) { return (char*)this + i * 200; }
