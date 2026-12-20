// STATUS: 56.8% (from twin 00ac3ef0)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Arr {
    int* data;
    int size;
    int indexOf(int val) const {
        for (int i = 0; i < size; ++i) {
            if (data[i] == val) return i;
        }
        return -1;
    }
    void removeAt(int idx) {
        --size;
        for (int i = idx; i < size; ++i) {
            data[i] = data[i + 1];
        }
    }
};
struct Foo {
    char pad0[0x80];
    Arr arr;
    void __thiscall vf(int val);
};
// FUNCTION: 00b59e30
void __thiscall Foo::vf(int val) {
    arr.removeAt(arr.indexOf(val));
}
