// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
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
