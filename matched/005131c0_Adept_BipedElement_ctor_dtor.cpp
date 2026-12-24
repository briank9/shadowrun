// STATUS: MATCH
// DOES: [Rendering] Creates an empty character model.
// NAME: Adept::BipedElement::BipedElement
namespace Adept {
struct RootJointElement {
    virtual void Update();
    RootJointElement(unsigned);
    char reserved[0x27c];
};
struct Array {
    void* data;
    unsigned count;
    Array() : data(0), count(0) {}
};
struct State {
    unsigned first, second, handle;
    State() : first(0), second(0), handle(0) {}
};
struct BipedElement : RootJointElement {
    State state;
    float first, second;
    Array a, b, c, d;
    virtual void Update();
    BipedElement(unsigned);
};

// FUNCTION: 005131c0
BipedElement::BipedElement(unsigned arg)
    : RootJointElement(arg) {
    first = -1.0f;
    second = -1.0f;
}
}
