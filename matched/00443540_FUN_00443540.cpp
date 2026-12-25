// STATUS: MATCH (by-value 4-byte struct return: hidden out pointer in eax)
// DOES: [Containers] Returns the place the given number of 336-byte entries before an iterator.
// FUNCTION: 00443540
struct It443540 { int p; };
struct T443540 {
  int base;
  It443540 Fn(int i);
};
It443540 T443540::Fn(int i) { It443540 r = { base - i * 0x150 }; return r; }
