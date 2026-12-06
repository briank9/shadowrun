// STATUS: MATCH
struct Auth {
  void Authorize(unsigned long a, unsigned long b);
};

extern Auth g_193e520;
extern int g_193e588;

// FUNCTION: 007505d0
void __stdcall Net_FlushIfVersion7(unsigned long a, unsigned long b) {
  if (g_193e588 == 7) {
    g_193e520.Authorize(a, b);
  }
}
