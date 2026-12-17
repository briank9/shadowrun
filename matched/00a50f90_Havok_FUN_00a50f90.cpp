// STATUS: MATCH
struct Obj {
    int Helper(int a, int k, int b);
    int Call(int a, int b);
};

// FUNCTION: 00a50f90
int Obj::Call(int a, int b) {
    return Helper(a, 8, b);
}
