// STATUS: MATCH
// DOES: [Animation] Creates the data of a motion variant: all twelve factors are 1.
// NAME: sr::MotionVariantData::MotionVariantData
// FUNCTION: 008cd770
struct Base8cd770 { virtual void vf00(); int pad_4[2]; Base8cd770(int x); };
struct Obj008cd770 : Base8cd770 {
    float f0c;
    float f10;
    float f14;
    float f18;
    float f1c;
    float f20;
    float f24;
    float f28;
    float f2c;
    float f30;
    float f34;
    float f38;
    Obj008cd770(int x);
};
Obj008cd770::Obj008cd770(int x) : Base8cd770(x) {
    float c = 1.0f;
    f0c = c;
    f10 = c;
    f14 = c;
    f18 = c;
    f1c = c;
    f20 = c;
    f24 = c;
    f28 = c;
    f2c = c;
    f30 = c;
    f34 = c;
    f38 = c;
}
