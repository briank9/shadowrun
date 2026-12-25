// STATUS: MATCH
// DOES: [Animation] Returns a flag of the given character by the kind at offset 0x38: at offset 0x617 for 1 and 3, at offset 0x615 for 2, else false.
struct Ar1f0 { char pad[0x614]; unsigned char b614; unsigned char b615; unsigned char b616; unsigned char b617; };
struct Sw1f0 { char pad[0x38]; int f38; unsigned char Get(Ar1f0* a); };
// FUNCTION: 008c01f0
unsigned char Sw1f0::Get(Ar1f0* a) {
  switch (f38) {
  case 1:
  case 3:
    return a->b617;
  case 2:
    return a->b615;
  }
  return 0;
}
