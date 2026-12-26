// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Containers] Returns the number of entries of 20 bytes from the address at +0x04 of the object to the one at +0x08.
// NAME: Wwise_List_Count20_009a2bd0
struct E20 { char d[20]; };
struct S {
    int pad;
    E20* b;
    E20* e;
    int Wwise_FUN_009a2bd0() const;
};
// FUNCTION: 009a2bd0
int S::Wwise_FUN_009a2bd0() const { return (int)(e - b); }
