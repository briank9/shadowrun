// OLD VERSION, kept for reference, do not work on it: matched/00c1b840_Havok_FUN_00c1b840.cpp matches 100%.
// FLAGS: /O2 /Gy
// STATUS: 98.2% operand order of element 8 (0x20) still differs; flips of single elements did not change it
// DOES: [Math] Adds a matrix to another.
// FUNCTION: 00c1b840
void Add12(float* a, const float* b) {
    a[0] = a[0] + b[0];
    a[1] = b[1] + a[1];
    a[2] = b[2] + a[2];
    a[3] = b[3] + a[3];
    a[4] = b[4] + a[4];
    a[5] = b[5] + a[5];
    a[6] = b[6] + a[6];
    a[7] = b[7] + a[7];
    a[8] = a[8] + b[8];
    a[9] = b[9] + a[9];
    a[10] = b[10] + a[10];
    a[11] = b[11] + a[11];
}
