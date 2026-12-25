// STATUS: MATCH
// DOES: [Effects] Returns the vector at offset 0xc of the object; when its byte at offset 0 is set, the vector is worked out first.
void __cdecl Lerp_ByRatioClamped();
struct Getter_StringAt0xC_Obj {
    char field_0;
    char pad_1[0xB];
    char* Getter_StringAt0xC();
};
// FUNCTION: 00978850
char* Getter_StringAt0xC_Obj::Getter_StringAt0xC()
{
    if (this->field_0 != 0) {
        Lerp_ByRatioClamped();
    }
    return (char*)this + 0xc;
}
