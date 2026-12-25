// STATUS: MATCH
// NAME: CSRLogo::OnMessageBoxReturn
// DOES: [Menus] Ends the program when the player answers the message box of the logo screen with its first button.
// CSRLogo::vf0C: __stdcall (no ecx use): if the first argument points to 1, sets a global flag; returns 0.
extern char DAT_01942c79;

struct CSRLogo {
  static int __stdcall vf0C(int* p, int unused);
};

// FUNCTION: 00428840
int __stdcall CSRLogo::vf0C(int* p, int unused) {
  if (*p == 1) {
    DAT_01942c79 = 1;
  }
  return 0;
}
