// STATUS: MATCH
// DOES: [AI] Returns whether two parts of an area of the AI map differ.
// FUNCTION: 005fcff0
char __stdcall Struct_CompareShortsAndParts(int a);

bool __stdcall Wrap_NotHelperResult(int a) {
    char r = Struct_CompareShortsAndParts(a);
    return r == 0;
}
