// STATUS: MATCH
struct Obj {
    int Helper(int a, int k, int b);
    int Call(int a, int b);
};

// FUNCTION: 00a50ff0
int Obj::Call(int a, int b) {
    return Helper(a, 8, b);
}
