// STATUS: MATCH
// FUNCTION: 00af25b0
void __cdecl FUN_00af25b0(int dummy, unsigned short* arr, unsigned short v) {
    for (int i = 0; i < 3; i++) {
        if (arr[i] == 0xffff) {
            arr[i] = v;
            return;
        }
    }
}
