// STATUS: MATCH
// FUNCTION: 005fcff0
char __stdcall Struct_CompareShortsAndParts(int a);

bool __stdcall Wrap_NotHelperResult(int a) {
    char r = Struct_CompareShortsAndParts(a);
    return r == 0;
}
