// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Message 0x34 of a multi-line edit field: scrolls three lines for each step of the wheel.
// NAME: XuiMultilineEdit_OnMouseWheel
struct Inner {
  int pad[2];
  int v;
};
struct Rec {
  int pad[2];
  int out;
  int pad2;
  Inner* in;
};
int* __stdcall Table_GetEntryOrDefault(int id);

struct Stepper {
  int Xui_StepValueByMultiplier(int m);
  int Ref_ComputeOffsetStep(Rec* r);
};

// FUNCTION: 00b9e2ff
int Stepper::Ref_ComputeOffsetStep(Rec* r) {
  if (*Table_GetEntryOrDefault(0xff) != 0) {
    r->out = 1;
  } else {
    r->out = Xui_StepValueByMultiplier((r->in->v / 0x78) * -3);
  }
  return 0;
}