// STATUS: MATCH
// DOES: [Rendering] Passes all vectors of a material with their numbers on to the values of a shader.
// Havok/XUI-style loop: for each of count entries, call arg2->Process(arg1, (ushort)arr[i], base + 16*i) (thiscall, 3 args); returns true.
struct Tgt55 {
    void Process(int a, unsigned short w, char* p);
};
struct Owner55 {
    char pad_0[0x48];
    unsigned* arr;      // +0x48
    int count;          // +0x4c
    char* base;         // +0x50
    bool Run(int a1, Tgt55* t);
};

// FUNCTION: 0055e280
bool Owner55::Run(int a1, Tgt55* t) {
    int n = count;
    for (int i = 0; i < n; i++) {
        t->Process(a1, (unsigned short)arr[i], base + i * 16);
    }
    return true;
}
