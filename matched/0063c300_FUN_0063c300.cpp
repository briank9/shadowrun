// STATUS: MATCH (rescored Dec 28 by current check.py; old note: 0.0% (scratch: polymorphic ctor storing one int))
// DOES: [Network] Creates the base part of a network message with its number.
// NAME: Netlib::Message::Message
class PolyInt {
public:
    virtual void vf0();
    int f_4;
    PolyInt(int v);
};

// FUNCTION: 0063c300
PolyInt::PolyInt(int v) : f_4(v) {}
