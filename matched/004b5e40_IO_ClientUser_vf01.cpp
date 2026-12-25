// STATUS: MATCH
// DOES: [Files] Adds 1 to the 32-bit value at offset 0x50 of the given record and returns the new value; virtual function 1 of IO::ClientUser.
// FUNCTION: 004b5e40
int __stdcall ClientUser_vf01(char* p) {
    int* q = (int*)(p + 0x50);
    *q += 1;
    return *q;
}
