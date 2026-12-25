// STATUS: MATCH
// DOES: [Data] Returns the 32-bit value at offset 4 of the object times 4.
// FUNCTION: 0055e080
struct Obj0055e080 {
  int pad0;
  int v;
  int Scaled() const;
};

int Obj0055e080::Scaled() const
{
  return v * 4;
}
