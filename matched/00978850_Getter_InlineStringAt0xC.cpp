// STATUS: MATCH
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
