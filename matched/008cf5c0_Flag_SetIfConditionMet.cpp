// STATUS: 43.3% shift/mask folds to and 0x6000 or stays on al; original keeps and eax after shr 13
struct Gl { char pad_0[0x10d]; char flag_10d; };
extern Gl* g_small3_gl;

struct Obj {
  char pad_0[4];
  unsigned short flags;                                // +0x04
  char pad_1[0x3eb - 6];
  char set_3eb;                                        // +0x3eb
  char pad_2[4];
  float val_3f0;                                       // +0x3f0
  void SetIf(float v);
};

// FUNCTION: 008cf5c0
void Obj::SetIf(float v) {
  unsigned char m = (unsigned char)(flags >> 13);
  if (g_small3_gl->flag_10d != 0 || (flags & 0x8000) != 0 || (m & 3) != 1) {
    set_3eb = 1;
    val_3f0 = v;
  }
}
