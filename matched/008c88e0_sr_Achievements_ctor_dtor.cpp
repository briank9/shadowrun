// STATUS: MATCH zeroing member ctor written as a plain loop over short v[50] (cl turns it into xor eax/mov ecx,25/mov edi/rep stosd); __stosd intrinsic gave the wrong ecx/edi order
// DOES: [Player] Creates the list of achievements and sets the goals of all of them.
// NAME: sr::Achievements::Achievements
extern "C" void __stosd(unsigned long*, unsigned long, unsigned int);
#pragma intrinsic(__stosd)
struct __declspec(novtable) Base {
  int pad_4;
  unsigned int field_8;
  Base(unsigned int v);
  virtual ~Base();
};
struct Stats {
  short v[50];
  Stats() { for (int i = 0; i < 50; i++) v[i] = 0; }
};
namespace sr {
struct Achievements;
}
extern sr::Achievements* g_achievements;
namespace sr {
struct Achievements : Base {
  Stats st;
  Achievements(unsigned int v);
  virtual ~Achievements();
};

// FUNCTION: 008c88e0
Achievements::Achievements(unsigned int v) : Base(v) {
  g_achievements = this;
  st.v[9] = 50;
  st.v[10] = 100;
  st.v[11] = 1;
  st.v[12] = 10;
  st.v[13] = 10;
  st.v[6] = 10;
  st.v[14] = 6;
  st.v[15] = 1;
  st.v[16] = 100;
  st.v[17] = 100;
  st.v[18] = 100;
  st.v[19] = 100;
  st.v[20] = 100;
  st.v[21] = 100;
  st.v[22] = 100;
  st.v[23] = 100;
  st.v[24] = 50;
  st.v[25] = 100;
  st.v[26] = 1;
  st.v[27] = 100;
  st.v[28] = 100;
  st.v[29] = 100;
  st.v[30] = 100;
  st.v[31] = 100;
  st.v[32] = 100;
  st.v[33] = 100;
  st.v[34] = 100;
  st.v[35] = 100;
  st.v[36] = 100;
  st.v[38] = 100;
  st.v[37] = 100;
  st.v[39] = 100;
  st.v[8] = 100;
  st.v[40] = 1;
  st.v[41] = 1;
  st.v[42] = 1;
  st.v[43] = 1;
  st.v[44] = 1;
  st.v[45] = 5;
  st.v[47] = 1;
  st.v[48] = 1;
  st.v[46] = 1;
  st.v[49] = 1;
  st.v[1] = 1;
  st.v[2] = 1;
  st.v[3] = 1;
  st.v[4] = 11;
  st.v[5] = 1;
  st.v[7] = 1;
  st.v[0] = 1;
}
}
