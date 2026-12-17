// STATUS: MATCH
// FLAGS: /O2 /Gy
struct Elem64970 { char p[0x90]; Elem64970(); };
struct Outer64970 {
    void* p0;
    int m4;
    unsigned m8;
    int pad;
    Elem64970 arr[3];
    Outer64970(int a);
};

// FUNCTION: 00b64970
Outer64970::Outer64970(int a) : p0(arr), m4(a), m8(0x80000003u) {
}
