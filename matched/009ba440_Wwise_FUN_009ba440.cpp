// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Returns the difference between the end and the start of an array.
// NAME: AkArray_CountBytes_009ba440
struct Elem {
    char pad[28];
};
struct Vec {
    int pad0;
    Elem* begin;
    Elem* end;
    int Wwise_FUN_009ba440();
};

// FUNCTION: 009ba440
int Vec::Wwise_FUN_009ba440() {
    return (int)(end - begin);
}
