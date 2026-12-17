// STATUS: 64.2%
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct AkArray {
    unsigned int reserved;
    int* first;
    int* last;
    bool GrowArray(unsigned int growBy);
    int* AddLast();
};
// FUNCTION: 0099ef60
int* AkArray::AddLast() {
    unsigned int length = (unsigned int)(last - first);
    if (length >= reserved) {
        if (!GrowArray(8) || length >= reserved) {
            return 0;
        }
    }
    return last++;
}
