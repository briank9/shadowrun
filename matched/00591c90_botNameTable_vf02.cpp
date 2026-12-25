// STATUS: MATCH
// NAME: gaia::botNameTable::Save
// DOES: [Files] Writes the table of bot names to a stream; virtual function 2 of gaia::botNameTable.
// FUNCTION: 00591c90
struct Pairs { int a; };
struct Vec14 { int a; };
void __stdcall Serialize_WriteSizeWord(void* s, void* obj);
void __cdecl Stream_WritePairArray(void* s, void* p);
void __cdecl Archive_WriteIntVector(void* s, void* v);
struct Cfg { char pad_0[0xc]; int count_0c; };
struct botNameTable {
    char pad_0[0xc];
    int field_0c;
    char pad_10[4];
    int vec_14;
    void vf02(void* p2, Cfg* p3);
};
void botNameTable::vf02(void* p2, Cfg* p3)
{
    Serialize_WriteSizeWord(p2, p3);
    if (p3->count_0c <= 0) {
        Stream_WritePairArray(p2, &this->field_0c);
        Archive_WriteIntVector(p2, &this->vec_14);
    }
}
