// STATUS: MATCH
// DOES: [Audio] Calls AkList_Init_0099c530 on the part at +0x1c of the object with 12, -1 and the value in the global 01106dd4 (second sound memory pool).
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
