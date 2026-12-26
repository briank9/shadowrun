// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] For loading older Havok files, class hkBitField: works out the number of bits from the number of words.
// NAME: hkVersion_BitField_NumBits

struct hkField {
    void* m_00;
    void* m_04;
    hkField(void* obj, const char* name);
    int* asInt(int idx);
    int* asIntArr(int idx);
};

// FUNCTION: 00a96a20
void hkVer_00a96a20(void* a, void* b) {
    hkField f1(a, "words");
    hkField f2(b, "numBitsAndFlags");
    *f2.asInt(0) = (f1.asIntArr(0)[1]) << 5;
}
