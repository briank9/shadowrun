// STATUS: MATCH
// FUNCTION: 00af2580
void hkRemove3(int unused, unsigned short* arr, unsigned short v) {
    for (int i = 0; i < 3; i++) {
        if (arr[i] == v) {
            arr[i] = 0xffff;
            return;
        }
    }
}
