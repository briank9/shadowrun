// STATUS: MATCH
// NAME: hkClosestCdPointCollector::hkClosestCdPointCollector
// DOES: [Physics] Creates an object of the class hkClosestCdPointCollector: sets the 32-bit value at offset 0x30 of the object to zero, sets the floats at offsets 0x2c and 4 of the object to 3.40282e+38.
// 0.5f is a placeholder float literal for the constant at 0x00f2a7a4; using a literal hoists the constant load before the vptr store.
struct Tm61 {
    Tm61();
    virtual ~Tm61() {}
    float f4;
    char pad_8[0x24];
    float f2c;
    int i30;
};
// FUNCTION: 0061d9a0
Tm61::Tm61() {
    float c = 3.40282e+38f;
    i30 = 0;
    f2c = c;
    f4 = c;
}
