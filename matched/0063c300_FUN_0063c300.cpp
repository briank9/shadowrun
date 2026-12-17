// STATUS: 0.0% (scratch: polymorphic ctor storing one int)
class PolyInt {
public:
    virtual void vf0();
    int f_4;
    PolyInt(int v);
};

// FUNCTION: 0063c300
PolyInt::PolyInt(int v) : f_4(v) {}
