// STATUS: MATCH
struct Ar70 { char pad[0x614]; unsigned char b614; unsigned char b615; unsigned char b616; unsigned char b617; };
struct Sw70 { char pad[0x38]; int f38; unsigned char Get(Ar70* a); };
// FUNCTION: 008c0170
unsigned char Sw70::Get(Ar70* a) {
  switch (f38) {
  case 1:
  case 3:
    return a->b616;
  case 2:
    return a->b614;
  }
  return 0;
}
