// STATUS: 25.0% partial, see log
// FUNCTION: 00bd9950
void __stdcall Callee_00aabd30(int a);
void FUN_00bd9950() {
    if (*(int*)0x198978c) {
        Callee_00aabd30(1);
        *(int*)0x198978c = 0;
    }
}
