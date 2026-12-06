// STATUS: MATCH
struct Accessor_ReadFirstDword_Obj {
    unsigned int Accessor_ReadFirstDword();
};
// FUNCTION: 00a4c2c0
unsigned int Accessor_ReadFirstDword_Obj::Accessor_ReadFirstDword() { return *(unsigned int*)this; }
