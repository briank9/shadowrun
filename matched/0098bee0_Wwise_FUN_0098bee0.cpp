// STATUS: MATCH
extern "C" __declspec(dllimport) void __stdcall Imp_0198b27c(int);
struct K {
    int v;
    K* Fn(int a);
};

// FUNCTION: 0098bee0
K* K::Fn(int a) {
    v = a;
    Imp_0198b27c(a);
    return this;
}
