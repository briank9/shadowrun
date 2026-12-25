// STATUS: MATCH
// DOES: [Network] Passes two arguments on to a function of the game session (0x193e520) while it is in a match (state 7).
struct Auth {
  void Authorize(unsigned long a, unsigned long b);
};

extern Auth g_193e520;
extern int g_193e588;

// FUNCTION: 007505f0
void __stdcall Net_FlushIfVersion7(unsigned long a, unsigned long b) {
  if (g_193e588 == 7) {
    g_193e520.Authorize(a, b);
  }
}
