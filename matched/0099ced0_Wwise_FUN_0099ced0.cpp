// STATUS: MATCH
extern int g_1106dd4;

struct Inner {
  void Init(unsigned a, int b, int c);
};

struct Outer {
  char pad_0[0x1c];
  Inner in;
  void Start();
};

// FUNCTION: 0099ced0
void Outer::Start() {
  in.Init(0xc, -1, g_1106dd4);
}
