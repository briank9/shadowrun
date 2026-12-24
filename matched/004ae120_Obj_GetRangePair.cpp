// STATUS: MATCH
// DOES: [Animation] Returns the lowest and the highest movement speed of the chosen entry of a speed blender, or of the whole blender.
// NAME: Anim::AnimSpeedBlender::GetSpeedRange
// Obj_GetRangePair: copies a (x,y) float pair from either the fixed fields or the selected sub-record.
struct RangeRec {
  int pad_0[4];
  float x;                                             // +0x10
  float y;                                             // +0x14
};
struct RangeObj {
  int pad_0[2];
  RangeRec* subs[13];                                  // +0x08
  float fx;                                            // +0x3c
  float fy;                                            // +0x40
  int pad_2[(0x50 - 0x44) / 4];
  int sel;                                             // +0x50
  void GetRangePair(float* out_x, float* out_y);
};

// FUNCTION: 004ae120
void RangeObj::GetRangePair(float* out_x, float* out_y) {
  if (sel >= 0) {
    RangeRec* r = subs[sel];
    *out_x = r->x;
    *out_y = r->y;
    return;
  }
  *out_x = fx;
  *out_y = fy;
}
