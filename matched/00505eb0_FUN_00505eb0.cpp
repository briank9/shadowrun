// STATUS: MATCH (iterator struct with ctor returned by value (hidden return pointer))
// thiscall: returns an element pointer base + index*48 through a hidden return pointer.
struct It48 { char* p; It48(char* q) : p(q) {} };
struct Arr48_00505eb0 {
  char* base;
  It48 Elem(int index);
};

// FUNCTION: 00505eb0
It48 Arr48_00505eb0::Elem(int index) { return It48(base + index * 48); }
