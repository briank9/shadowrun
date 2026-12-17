// STATUS: MATCH
struct E64_00b1dd10 { char pad_0[64]; };
struct Arr_00b1dd10 { E64_00b1dd10* data; int count; E64_00b1dd10* Advance(int n); };
// FUNCTION: 00b1dd10
E64_00b1dd10* Arr_00b1dd10::Advance(int n) { int old = count; count = old + n; return data + old; }
