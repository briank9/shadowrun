// STATUS: 28.0% original pushes the global straight from memory (push [DAT]) instead of loading it into eax first
extern int DAT_019871e0;
int __stdcall FUN_00b75b31(int a, int b);
// FUNCTION: 00b80d5a
bool __stdcall Lookup_HasEntry(int param_1) {
    return FUN_00b75b31(param_1, DAT_019871e0) != 0;
}
