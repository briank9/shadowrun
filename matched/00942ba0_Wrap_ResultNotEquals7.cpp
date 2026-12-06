// STATUS: MATCH
char __stdcall Lookup_NextValidEntry(int a, int b);
// FUNCTION: 00942ba0
bool __stdcall Wrap_ResultNotEquals7(int param_1) {
    char r = Lookup_NextValidEntry(param_1, 0);
    return r != 7;
}
