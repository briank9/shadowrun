// STATUS: MATCH
// DOES: [Menus] Handles a menu message with a function that takes three arguments, unless it was already handled; always returns zero.
struct CSRLogo {
  int vf0A(unsigned int a, unsigned int b, int* c);
};

struct CSettings_Audio : CSRLogo {
  int vf0A(unsigned int a, unsigned int b, int* c);
};

// FUNCTION: 004339b0
int CSettings_Audio::vf0A(unsigned int a, unsigned int b, int* c) {
  if (*c == 0) {
    CSRLogo::vf0A(a, b, c);
  }
  return 0;
}
