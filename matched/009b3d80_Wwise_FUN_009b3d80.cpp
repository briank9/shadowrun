// STATUS: 13.0% Wwise Init wrapper: original loads the global into eax before push esi; cmp uses eax (not solved)
struct SE;
extern SE* g_se_main;                 // 0x195af50
struct Other { char pad_0[0x30]; char b30; };
extern Other* g_other;                // 0x195ae50
int __cdecl Init_One(int a);
int __cdecl Init_Two(int a, int b);
struct SE {
  char pad_0[0xc];
  int f_c;                            // +0xc
  char pad_10[0x38];
  int f48;                            // +0x48
  int Init(int a, int b, int c, int d);
};

// FUNCTION: 009b3d80
int SE::Init(int a, int b, int c, int d) {
  SE* m = g_se_main;
  if (this == m) return Init_One(b);
  int r = Init_Two(f_c, b);
  if (f48 == -2) g_other->b30 = (char)b;
  return r;
}
