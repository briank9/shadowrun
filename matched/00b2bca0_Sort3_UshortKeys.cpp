// STATUS: 69.9% eax and edx swapped in outer comparisons, middle pair load order
typedef unsigned short* Key;
struct Triple {
    int pad[4];
    Key keys[3];
    void sort();
};
// FUNCTION: 00b2bca0
void Triple::sort() {
    Key second = keys[1];
    if (*(Key volatile&)keys[0] > *second) {
        Key temp = keys[0];
        keys[0] = second;
        keys[1] = temp;
    }
    if (*(Key volatile&)keys[1] > *(Key volatile&)keys[2]) {
        Key temp = keys[1];
        keys[1] = keys[2];
        keys[2] = temp;
    }
    second = keys[1];
    if (*(Key volatile&)keys[0] > *second) {
        Key temp = keys[0];
        keys[0] = second;
        keys[1] = temp;
    }
}
