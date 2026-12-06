// STATUS: 55.6% original zeroes a register (xor ebx,ebx; push ebx x2) for the null args; bare throw; gives push 0 x2 instead
// FUNCTION: 005d236c
void Catch_All_005d236c() {
  throw;
}
