// STATUS: MATCH
// DOES: [UI] Frees the two memory blocks of the text table of a menu file.
// NAME: XuiFileStrings_Free
// FUNCTION: 00b9704f
extern "C" void __stdcall SafeFree_Object(void* p);
struct Obj8 {
    int pad0;
    void* p4;
    void* p8;
    void __thiscall FreeTwoMembersIfSet();
};
void Obj8::FreeTwoMembersIfSet()
{
    if (p4) SafeFree_Object(p4);
    if (p8) SafeFree_Object(p8);
}
