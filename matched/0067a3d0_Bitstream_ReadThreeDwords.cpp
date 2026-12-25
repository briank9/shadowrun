// STATUS: MATCH
// DOES: [Network] Writes or reads three 32-bit values of a network message, one after another.
struct Obj {
    void BitWriter_Flush32(int a);
    void Obj_DestroyThreeSubobjects(int p);
};

// FUNCTION: 0067a3d0
void Obj::Obj_DestroyThreeSubobjects(int p) {
    BitWriter_Flush32(p);
    BitWriter_Flush32(p + 4);
    BitWriter_Flush32(p + 8);
}
