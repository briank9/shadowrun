// STATUS: MATCH (automatch: twin of 0071e520)
// DOES: [Shared] Sets the byte at offset 9 of the object to 1.
namespace sr {
struct srOutboundMessageNotifier {
  char pad_4[0x4];
  char field_8;
  char field_9;
  virtual void vf00();
  virtual void vf01();
};

// FUNCTION: 00674bc0
void srOutboundMessageNotifier::vf01() {
  field_9 = 1;
}
}
