// STATUS: MATCH flags /O1 /Gy (units.py: compilation-unit flags)
// FLAGS: /O1 /Gy
// DOES: [Font] Starts the built-in font engine once with the dots per inch and empties the lists of font files.
// NAME: XuiBuiltinFontRenderer_Init
struct StartObj {
  char pad_0[4];
  unsigned char started;  // +4
  char pad_5[3];
  float value;            // +8
  void Init();
  int StartOnce(float v);
};
// FUNCTION: 00baf433
int StartObj::StartOnce(float v)
{
  int r;
  if (started != 0) {
    r = (int)0x8000ffff;
  } else {
    Init();
    value = v;
    started = 1;
    r = 0;
  }
  return r;
}
