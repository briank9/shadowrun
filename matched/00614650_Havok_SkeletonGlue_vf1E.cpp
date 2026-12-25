// STATUS: MATCH
// DOES: [Shared] Always returns zero.
// CSRPauseMenu::vf17: __thiscall, returns 0 in al (xor al, al; ret).
// FLAGS: /O2 /Gy
struct CSRPauseMenu {
  bool vf17();
};

// FUNCTION: 00614650
bool CSRPauseMenu::vf17() {
  return false;
}
