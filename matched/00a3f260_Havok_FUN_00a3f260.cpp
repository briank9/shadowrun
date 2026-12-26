// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /c /nologo
// DOES: [Containers] Copies a number of entries for bone chains, each with its assignment function.
// NAME: ChainMappings_Copy_00a3f260
struct Elem3f260 {
    char pad_0[0x70];
    void Fn3edf0(char* p);
};

// FUNCTION: 00a3f260
void Fn3f260(Elem3f260* first, char* last, int n) {
    if (n > 0) {
        int d = (int)last - (int)first;
        do {
            first->Fn3edf0((char*)(d + (int)first));
            first++;
        } while (--n != 0);
    }
}
