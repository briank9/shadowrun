// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the state "jumping" with a height of 1.5.
// NAME: hkCharacterStateJumping_ctor
struct hkReferencedObject_5b0 {
    unsigned short memSize;
    unsigned short refCount;
    virtual ~hkReferencedObject_5b0();
    hkReferencedObject_5b0() : refCount(1) {}
};
struct hkCharacterStateJumping : hkReferencedObject_5b0 {
    float f08;
    hkCharacterStateJumping();
};

// FUNCTION: 00b665b0 ??0hkCharacterStateJumping@@QAE@XZ
hkCharacterStateJumping::hkCharacterStateJumping()
{
    f08 = 1.5f;
}
