// STATUS: MATCH
// DOES: [Magic] Stops the effect at offset 0x48 at once; virtual function 38 of sr::Magic and 7 more classes.
// FUNCTION: 0087c520
namespace sr {
struct ResetHelper {
  void Class_ResetStateFlags(int flag);
};
struct Resurrection {
  char pad_0[0x48];
  ResetHelper field_48;
  void vf26();
};
}

void sr::Resurrection::vf26() {
  field_48.Class_ResetStateFlags(1);
}
