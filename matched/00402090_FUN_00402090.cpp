// STATUS: MATCH (automatch: twin of 00411960)
// NAME: Text_Append260
// DOES: [Text] Appends a text to a buffer of 260 characters.
// FUN_00402090: strcat_s(dst, 0x104 wide chars, src) through the import table (cdecl)
extern "C" __declspec(dllimport) int strcat_s(char* dst, unsigned int n, const char* src);

// FUNCTION: 00402090
void FUN_00402090(char* dst, char* src) {
    strcat_s(dst, 0x104, src);
}
