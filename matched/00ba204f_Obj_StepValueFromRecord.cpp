// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] The mouse wheel turns over a list: scrolls it by one row for each step, unless the menus are locked for the player.
// NAME: XuiList_OnMouseWheel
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
  int Obj_StepValueFromRecord(Rec* r);
};

// FUNCTION: 00ba204f
int Stepper::Obj_StepValueFromRecord(Rec* r) {
  if (*Table_GetEntryOrDefault(0xff) != 0) {
    r->out = 1;
  } else {
    r->out = Xui_StepValueByMultiplier(r->in->v / -0x78);
  }
  return 0;
}

