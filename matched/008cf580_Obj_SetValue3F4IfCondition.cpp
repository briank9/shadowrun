// STATUS: 43.3% shift/mask folds to and 0x6000 or stays on al; original keeps and eax after shr 13
struct Gl { char pad_0[0x10d]; char flag_10d; };
extern Gl* g_small3_gl;

struct Obj {
  char pad_0[4];
  unsigned short flags;                                // +0x04
  char pad_1[0x3ec - 6];
  char set_3ec;                                        // +0x3ec
  char pad_2[7];
  float val_3f4;                                       // +0x3f4
  void SetValue3F4IfCondition(float v);
};

// FUNCTION: 008cf580
void Obj::SetValue3F4IfCondition(float v) {
  unsigned char m = (unsigned char)(flags >> 13);
  if (g_small3_gl->flag_10d != 0 || (flags & 0x8000) != 0 || (m & 3) != 1) {
    set_3ec = 1;
    val_3f4 = v;
  }
}
