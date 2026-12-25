// STATUS: MATCH
// DOES: [Core] Returns whether one of the first two bytes of the object is not zero.
struct HasAnyChars_Holder {
    int HasAnyChars();
};

// FUNCTION: 0x0077c870
int HasAnyChars_Holder::HasAnyChars()
{
    char* s = reinterpret_cast<char*>(this);
    if (s[0] == 0 && s[1] == 0) {
        return 0;
    }
    return 1;
}
