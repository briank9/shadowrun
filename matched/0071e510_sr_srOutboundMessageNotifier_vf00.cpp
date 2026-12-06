// STATUS: MATCH
namespace sr {
struct srOutboundMessageNotifier {
  char pad_4[0x4];
  char field_8;
  char field_9;
  virtual void vf00();
  virtual void vf01();
};

// FUNCTION: 0071e510
void srOutboundMessageNotifier::vf00() {
  field_8 = 1;
}
}
