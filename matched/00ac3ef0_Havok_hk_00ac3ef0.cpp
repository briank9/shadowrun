// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Takes a listener off a phantom.
// NAME: hkPhantom_removePhantomListener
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
    char pad0[0x64];
    Arr arr;
    void __thiscall vf(int val);
};
// FUNCTION: 00ac3ef0
void __thiscall Foo::vf(int val) {
    arr.removeAt(arr.indexOf(val));
}
