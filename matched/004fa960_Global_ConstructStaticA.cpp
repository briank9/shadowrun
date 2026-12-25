// STATUS: MATCH
// DOES: [Core] Clears the text with the path of the element.
extern char DAT_00f0d35c[];

struct StaticExc {
  void ctor_dtor(const char* what);
};

struct Holder {
  char pad_0[0x144];
  StaticExc exc;
  void ConstructStaticA();
};

// FUNCTION: 004fa960
void Holder::ConstructStaticA() {
  exc.ctor_dtor(DAT_00f0d35c);
}
