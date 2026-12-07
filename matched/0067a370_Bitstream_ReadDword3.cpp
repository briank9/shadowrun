// STATUS: MATCH
struct Obj {
    void BitWriter_Flush32(int a);
    void Obj_DestroyThreeSubobjects(int p);
};

// FUNCTION: 0067a370
void Obj::Obj_DestroyThreeSubobjects(int p) {
    BitWriter_Flush32(p);
    BitWriter_Flush32(p + 4);
    BitWriter_Flush32(p + 8);
}
