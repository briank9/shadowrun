// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Containers] Returns the number of entries of 40 bytes from the address at +0x04 of the object to the one at +0x08.
// NAME: Wwise_List_Count40
struct E40 { char d[40]; };
struct S {
    int pad;
    E40* b;
    E40* e;
    int Wwise_FUN_00999ff0() const;
};
// FUNCTION: 00999ff0
int S::Wwise_FUN_00999ff0() const { return (int)(e - b); }
