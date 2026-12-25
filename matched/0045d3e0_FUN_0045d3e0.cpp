// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 24-byte entries, whose pointer is at offset 4 of the object.
struct Rec45d3e0 { char pad_0[24]; };
struct Obj45d3e0 { char pad_0[4]; Rec45d3e0* f4; Rec45d3e0* Get(int i) const; };
// FUNCTION: 0045d3e0
Rec45d3e0* Obj45d3e0::Get(int i) const
{
  return f4 + i;
}
