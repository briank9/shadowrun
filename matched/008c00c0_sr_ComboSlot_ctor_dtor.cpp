// STATUS: MATCH
// NAME: sr::ComboSlot::~ComboSlot
// DOES: [Animation] Destroys one part of a row of animations and gives up its animation.
namespace sr {
struct SlotBase {
    virtual ~SlotBase();
    char data[0x10];
};
struct Binding {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void release();
};
struct ComboSlot : SlotBase {
    Binding* binding;
    virtual ~ComboSlot();
};

// FUNCTION: 008c00c0
ComboSlot::~ComboSlot() {
    binding->release();
}
}
