// STATUS: MATCH
// DOES: [Physics] Returns the value at +0x18 of the object at +0x30 of the object plus 48; used by Havok::CharacterPhantomGlue::GetObjectTransform and 7 more functions.
struct ComputedHolder {
    char pad_0[0x30];
    char* field_30;
    int Get_ComputedOffset30();
};

// FUNCTION: 00b58fb0
int ComputedHolder::Get_ComputedOffset30()
{
    return *(int*)(this->field_30 + 0x18) + 0x30;
}
