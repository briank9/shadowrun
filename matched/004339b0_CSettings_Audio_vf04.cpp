// STATUS: MATCH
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
