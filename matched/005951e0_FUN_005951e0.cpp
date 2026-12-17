// STATUS: MATCH (short array read at this->+0x20)
struct S { char pad_0[0x20]; short* f_20; int FUN_005951e0(int i); };

// FUNCTION: 005951e0
int S::FUN_005951e0(int i) {
    return f_20[i];
}
