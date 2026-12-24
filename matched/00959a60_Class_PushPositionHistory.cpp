// STATUS: MATCH
// DOES: [Animation] Sets the direction a character looks; it can also be recorded or played back.
// NAME: sr::Biped::SetLookAngles
struct Vec3 {
  float x, y, z;
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  bool WithinTolerance(const Vec3* a, const Vec3* b) const;   // 0x6bab30
};
const Vec3* Static_GetInitBlock();   // 0x49f800

struct HistEntry { int pad_0[3]; Vec3 pos; int pad_18; };

struct Unit {
  char pad_0[0x3ac];
  Vec3 prevPos;     // +0x3ac
  Vec3 curPos;      // +0x3b8
  char pad_3c4[0xd90 - 0x3c4];
  HistEntry* hist;  // +0xd90
  int histCount;    // +0xd94
  char pad_d98[0xdac - 0xd98];
  int histIndex;    // +0xdac
  bool recording;   // +0xdb0

  float GetRemainingFraction();   // 0x7a9580
  bool CheckHandleCode33();       // 0x7adb30
  bool CheckThresholdActive(int a);  // 0x8dc880
  void PushPositionHistory(int a, const Vec3* p);
};

// FUNCTION: 00959a60
void Unit::PushPositionHistory(int a, const Vec3* p)
{
  if (GetRemainingFraction() == 0.0f && !CheckHandleCode33() && CheckThresholdActive(a)) {
    prevPos = curPos;
    curPos = *p;
    if (recording) {
      if (histIndex < histCount) {
        hist[histIndex].pos = curPos;
      }
    } else if (histIndex < histCount) {
      HistEntry* e = &hist[histIndex];
      if (!e->pos.WithinTolerance(Static_GetInitBlock(), Static_GetInitBlock())) {
        curPos = hist[histIndex].pos;
      }
    }
  }
}
