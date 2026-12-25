// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 56-byte entries, whose pointer is at offset 4 of the object.
struct E56_0091f390 { char pad_0[56]; };
struct Owner_0091f390 {
  int pad_0;
  E56_0091f390* base;
  // FUNCTION: 0091f390
  E56_0091f390* At(int i);
};
E56_0091f390* Owner_0091f390::At(int i) { return base + i; }
