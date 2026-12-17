// STATUS: 91.3% out pointer lands in edx instead of eax (same register issue as 00443540)
// FUNCTION: 006705d0
void FUN_006705d0(unsigned* out, unsigned* p, unsigned x) {
  *out = (*p - x) & 0xfff;
}
