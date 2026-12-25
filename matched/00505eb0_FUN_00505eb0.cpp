// STATUS: MATCH (iterator struct with ctor returned by value (hidden return pointer))
// DOES: [Containers] Returns the address of one entry of an array of 48-byte entries, whose pointer is the first value of the object through the address in the first argument.
// thiscall: returns an element pointer base + index*48 through a hidden return pointer.
struct It48 { char* p; It48(char* q) : p(q) {} };
struct Arr48_00505eb0 {
  char* base;
  It48 Elem(int index);
};

// FUNCTION: 00505eb0
It48 Arr48_00505eb0::Elem(int index) { return It48(base + index * 48); }
