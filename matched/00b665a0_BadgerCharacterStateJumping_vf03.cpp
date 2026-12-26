// STATUS: MATCH
// DOES: [Physics] Clears +0x0c of the object; virtual function 03 of Havok::BadgerCharacterStateJumping and 1 more class.
// NAME: Obj_Clear_00b665a0
// FUNCTION: 00b665a0
struct BadgerCharacterStateJumping {
    int pad0[3];
    int m_0c;
    void vf03(int, int, int, int);
};
void BadgerCharacterStateJumping::vf03(int, int, int, int) { m_0c = 0; }
