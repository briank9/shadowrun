// STATUS: 58.9% tail call to Fail (jmp) since key stays in memory; stdcall Fail gives 50%; original keeps key in esi and calls Fail before pop esi
struct Pair { int a; int b; };
void __cdecl Fail(int key);

// FUNCTION: 00883200
struct Phantom {
    char pad_0[0x130];
    Pair* arr;
    int count;
    void vf06(int key);
};

void Phantom::vf06(int key) {
    int i = count - 1;
    while (i >= 0) {
        if (arr[i].b == key) return;
        --i;
    }
    Fail(key);
}
