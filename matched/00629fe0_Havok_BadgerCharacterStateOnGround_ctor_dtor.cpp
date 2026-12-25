// STATUS: MATCH
// NAME: Havok::BadgerCharacterStateOnGround::BadgerCharacterStateOnGround
// DOES: [Physics] Creates an object of the class Havok::BadgerCharacterStateOnGround: runs the constructor of the base class and sets the start values at offsets 0x18, 0x19 and 0x14.
// FLAGS: /O2 /arch:SSE2 /Gy
struct hkCharacterStateOnGround {
    unsigned char m_pad[0x10];
    virtual void vf00();
    hkCharacterStateOnGround();
};
struct BadgerCharacterStateOnGround : hkCharacterStateOnGround {
    float m_val;
    unsigned char m_flag1;
    unsigned char m_flag2;
    BadgerCharacterStateOnGround();
};
// FUNCTION: 00629fe0
BadgerCharacterStateOnGround::BadgerCharacterStateOnGround()
    : m_flag1(0), m_flag2(0), m_val(8.0f) {
}
