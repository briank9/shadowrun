// STATUS: MATCH (automatch: twin of 0093f180)
// DOES: [Core] Runs a function of the given object, mostly its destructor.
namespace sr {
struct Biped {
  void Helper();
  void __stdcall vfA1();
};
}

// FUNCTION: 009241a0
void __stdcall sr::Biped::vfA1() {
  Helper();
}
