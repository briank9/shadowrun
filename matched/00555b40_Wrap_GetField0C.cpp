// STATUS: MATCH
// DOES: [Rendering] Returns the value at offset 0xc of a drawing list of a snapshot.
struct Child {
  int Get();
};

struct Wrap {
  char pad_0[0x2e0];
  Child** field_2e0;
  int GetField0C(int idx);
};

// FUNCTION: 00555b40
int Wrap::GetField0C(int idx) {
  Child** pp = field_2e0 + idx;
  return (*pp)->Get();
}
