// STATUS: 79.6% original keeps the inner pointer in esi and reads flags before adding 0x1c; ours loads it via eax
void __cdecl Unl6894_Grow(void* arr, int n);

struct Unl6894_Arr2 {
    int* data;
    int count;
};
struct Unl6894_Inner {
    char pad_0[0x1c];
    Unl6894_Arr2 arr;
    unsigned flags;
};
struct Unl6894_Outer {
    char pad_0[4];
    Unl6894_Inner* inner;
    void Push0();
};

// FUNCTION: 00ae0c80
void Unl6894_Outer::Push0() {
    Unl6894_Arr2& a = inner->arr;
    if (a.count == (int)(inner->flags & 0x3fffffff)) Unl6894_Grow(&a, 4);
    a.data[a.count] = 0;
    a.count += 1;
}
