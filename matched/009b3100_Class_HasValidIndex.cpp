// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct S {
    char pad[0x48];
    int idx;
    bool Class_HasValidIndex() const;
};
// FUNCTION: 009b3100
bool S::Class_HasValidIndex() const { return idx != -1; }
