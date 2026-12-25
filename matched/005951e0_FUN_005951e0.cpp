// STATUS: MATCH (short array read at this->+0x20)
// DOES: [Containers] Returns the 16-bit value of the chosen entry of an array of 2-byte entries, whose pointer is at offset 0x20 of the object.
struct S { char pad_0[0x20]; short* f_20; int FUN_005951e0(int i); };

// FUNCTION: 005951e0
int S::FUN_005951e0(int i) {
    return f_20[i];
}
