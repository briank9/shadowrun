// STATUS: MATCH
// DOES: [Rendering] Draws a part of a character, changed by magic or tech, for example when he dissolves in a teleport.
// NAME: sr::srBipedElement::SubmitDraw
// sr::srBipedElement::vf1D: unless disabled (+0x270), lets the state handler object (+0xc) replace the element/value;
// with a replacement, calls the base with it while temporarily swapping the target's +0x1f4.
struct Target { char pad_0[0x1f4]; int field_1f4; };
struct Elem { char pad_0[0x1c]; int field_1c; };
namespace sr { struct srBipedElement; }
struct Handlers {
  char Dispatch_TryStateHandlers(Target* t, sr::srBipedElement* self, Elem* e, Elem** outElem, int* outVal);
};

namespace Adept {
struct BipedElement {
  void vf1D(Target* t, Elem* e, int a);
  char pad_0[0xc];
  Handlers* field_0c;
  char pad_10[0x260];
  bool field_270;
};
}

namespace sr {
struct srBipedElement : Adept::BipedElement {
  void vf1D(Target* t, Elem* e, int a);
};

// FUNCTION: 00881cd0
void srBipedElement::vf1D(Target* t, Elem* e, int a) {
  if (!field_270) {
    int saved = e->field_1c;
    Elem* repl = 0;
    int val = saved;
    if (field_0c == 0 || !field_0c->Dispatch_TryStateHandlers(t, this, e, &repl, &val)) {
      Adept::BipedElement::vf1D(t, e, a);
    } else if (repl != 0) {
      t->field_1f4 = val;
      Adept::BipedElement::vf1D(t, repl, a);
      t->field_1f4 = saved;
    }
  }
}
}
