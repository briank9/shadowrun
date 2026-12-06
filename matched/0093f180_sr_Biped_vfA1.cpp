// STATUS: MATCH
namespace sr {
struct Biped {
  void Helper();
  void __stdcall vfA1();
};
}

// FUNCTION: 0093f180
void __stdcall sr::Biped::vfA1() {
  Helper();
}
