// STATUS: MATCH
// DOES: [Shared] Does nothing and returns the object (an empty constructor or a cast); used by Wwise_Class_InitBaseVtbl and 1 more function.
// NAME: Wwise_ReturnThis_009d3810
// FUNCTION: 009d3810
struct Stub_NoOp_004089f0_Owner {
  Stub_NoOp_004089f0_Owner* Stub_NoOp_004089f0(void);
};
Stub_NoOp_004089f0_Owner* Stub_NoOp_004089f0_Owner::Stub_NoOp_004089f0(void) {
  return this;
}
