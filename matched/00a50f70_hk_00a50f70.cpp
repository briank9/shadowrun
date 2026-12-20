// STATUS: MATCH (from twin 00a50fd0)
struct Obj {
    int Helper(int a, int k, int b);
    int Call(int a, int b);
};

// FUNCTION: 00a50f70
int Obj::Call(int a, int b) {
    return Helper(a, 4, b);
}
