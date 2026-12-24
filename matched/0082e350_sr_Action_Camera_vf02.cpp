// STATUS: MATCH
// DOES: [Camera] Saves the settings of the mission script action for the camera.
// NAME: sr::Action_Camera::Save
// sr::Action_Camera::vf02: calls the base Action::vf02, then (when param_3->field_c < 1) writes the camera fields
// through the archive's virtual slot 7, with two cdecl helpers (WString and the Wrap at 0x585c50) in between.
struct Archive {
  virtual void slot0();
  virtual void slot1();
  virtual void slot2();
  virtual void slot3();
  virtual void slot4();
  virtual void slot5();
  virtual void slot6();
  virtual void Write(void* p, int n);
};

struct Action_Params {
  char pad_0[0xc];
  int field_c;                               // +0xc
};

struct Action {
  char pad_0[0x58];
  void vf02(Archive* ar, Action_Params* p);
};

void __cdecl Archive_WriteWString(Archive* ar, void* s);
void __cdecl Wrap_Call_005f59e0(Archive* ar, void* p);

struct Action_Camera : Action {
  char field_58[4];
  char buffer_5c[4];
  char field_0x60[0x2c];
  char field_8c[4];
  char field_90[8];
  char pad_98[4];
  char field_9c;
  char field_9d;
  char field_9e;
  char pad_9f;
  char field_a0[4];
  void vf02(Archive* ar, Action_Params* p);
};

// FUNCTION: 0082e350
void Action_Camera::vf02(Archive* ar, Action_Params* p) {
  Action::vf02(ar, p);
  if (p->field_c <= 0) {
    ar->Write(field_58, 4);
    Archive_WriteWString(ar, buffer_5c);
    Wrap_Call_005f59e0(ar, field_0x60);
    ar->Write(field_8c, 4);
    ar->Write(field_90, 8);
    ar->Write(&field_9c, 1);
    ar->Write(&field_9d, 1);
    ar->Write(&field_9e, 1);
    ar->Write(field_a0, 4);
  }
}
