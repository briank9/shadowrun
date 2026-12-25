// STATUS: MATCH
// DOES: [Core] Returns the hash value of a 32-bit key: the key with the bits 0xdeadbeef turned over.
// FUNCTION: 00601f90
unsigned int FUN_00601f90(unsigned int* p)
{
  return *p ^ 0xdeadbeef;
}
