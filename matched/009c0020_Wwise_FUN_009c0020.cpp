// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Containers] Returns the number of entries of 24 bytes from the address at +0x04 of the object to the one at +0x08.
// NAME: Wwise_List_Count24
struct E24 { char d[24]; };
struct S {
    int pad;
    E24* b;
    E24* e;
    int Wwise_FUN_009c0020() const;
};
// FUNCTION: 009c0020
int S::Wwise_FUN_009c0020() const { return (int)(e - b); }
