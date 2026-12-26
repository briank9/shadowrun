// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Empties a hash table with 31 lists.

struct AudioObj {
    int d[31];
    int f7c;

    int Ctor_ZeroAudioObject();
};

// FUNCTION: 009a6aa0
int AudioObj::Ctor_ZeroAudioObject() {
    f7c = 0;
    for (int i = 0; i < 31; ++i) {
        d[i] = 0;
    }
    return 1;
}
