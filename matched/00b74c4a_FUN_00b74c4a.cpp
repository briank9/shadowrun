// STATUS: MATCH (automatch: twin of 0071e510)
// DOES: [UI] Sets +0x08 of the object to 1.
// NAME: Xui_Obj_SetValues_00b74c4a
namespace sr {
struct srOutboundMessageNotifier {
  char pad_4[0x4];
  char field_8;
  char field_9;
  virtual void vf00();
  virtual void vf01();
};

// FUNCTION: 00b74c4a
void srOutboundMessageNotifier::vf00() {
  field_8 = 1;
}
}
