// STATUS: MATCH
// DOES: [Core] Returns whether the first of two values without sign is less than the second one.
// Cmp_LessU: returns *a < *b (unsigned), stdcall, two pointer args.
// FUNCTION: 007a6130
int __stdcall Cmp_LessU(unsigned* a, unsigned* b) {
  return *a < *b;
}
