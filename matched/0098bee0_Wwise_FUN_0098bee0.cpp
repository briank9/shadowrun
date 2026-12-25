// STATUS: MATCH
// DOES: [Audio] Stores the given value at offset 0 of the object, enters the critical section at the given value and returns the object.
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
