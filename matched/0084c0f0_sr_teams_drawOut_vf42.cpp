// STATUS: MATCH
// NAME: sr::teams_drawOut::ApplyWeight
// DOES: [AI] Returns its third argument unchanged; virtual function 66 (ApplyWeight) of sr::teams_drawOut.
// FLAGS: /O2 /Gy /EHsc
// sr::teams_drawOut::vf42: __thiscall, four stack args (ret 0x10); returns the third argument (float).

struct teams_drawOut {
  float vf42(int a, int b, float c, int d);
};

// FUNCTION: 0084c0f0
float teams_drawOut::vf42(int a, int b, float c, int d) {
  return c;
}
