// STATUS: MATCH
// NAME: gaia::Timer::Stop
// DOES: [Scripts] Stops a timer of the mission script at the present time, if it is running.
struct Src {
  char pad_0[0x30];
  double field_30;
};
extern Src* g_126deec;

struct Cls {
  char pad_0[0x20];
  double field_20;
  char pad_28[4];
  char field_2c;
  void Class_CopyStampIfDirty();
};

// FUNCTION: 005cd3b0
void Cls::Class_CopyStampIfDirty() {
  if (field_2c != 0) {
    field_20 = g_126deec->field_30;
    field_2c = 0;
  }
}
