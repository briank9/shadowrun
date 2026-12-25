// STATUS: MATCH
// NAME: Havok::BadgerCharacterStateInAir::BadgerCharacterStateInAir
// DOES: [Physics] Creates an object of the class Havok::BadgerCharacterStateInAir: runs the constructor of the base class and sets the start value at offset 0x10.
// FLAGS: /O2 /arch:SSE2 /Gy
struct hkCharacterStateInAir {
    unsigned char m_pad[0xc];
    virtual void vf00();
    hkCharacterStateInAir();
};
struct BadgerCharacterStateInAir : hkCharacterStateInAir {
    float m_val;
    BadgerCharacterStateInAir();
};
// FUNCTION: 00629f70
BadgerCharacterStateInAir::BadgerCharacterStateInAir() : m_val(8.0f) {
}
