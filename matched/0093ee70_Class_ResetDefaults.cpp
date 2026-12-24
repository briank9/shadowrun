// STATUS: MATCH
// DOES: [Characters] Sets the start values of a character for its weapons: none in hand, normal zoom.
// NAME: sr::Biped::ResetWeaponValues
struct C {
  char pad_0[0x364];
  int f364;
  char pad_368[0x808 - 0x368];
  int f808;
  float f80c;
  char pad_810[0x828 - 0x810];
  double f828;
  bool f830, f831, f832;
  unsigned char f833, f834, f835;
  char pad_836[0x848 - 0x836];
  bool f848, f849;
  char pad_84a[2];
  float f84c;
  double f850;
  bool f858;
  char pad_859[0x868 - 0x859];
  float f868;
  char pad_86c[0x874 - 0x86c];
  float f874;
  char pad_878[0x880 - 0x878];
  double f880;
  char pad_888[0x890 - 0x888];
  int f890;
  void Class_ResetDefaults();
};
// FUNCTION: 0093ee70
void C::Class_ResetDefaults()
{
  f80c = 1.0f;
  f874 = -1.0f;
  f880 = 0.0;
  f850 = 0.0;
  f828 = 0.0;
  f848 = false;
  f833 = 7;
  f834 = 7;
  f835 = 7;
  f364 = 1;
  f808 = 0;
  f830 = false;
  f831 = false;
  f832 = false;
  f849 = false;
  f858 = false;
  f84c = 0.0f;
  f868 = 0.0f;
  f890 = 0;
}
