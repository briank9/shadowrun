// STATUS: 100.0%
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct AkArray {
    unsigned int reserved;
    int* first;
    int* last;
    bool GrowArray(unsigned int growBy);
    int* AddLast();
};
// FUNCTION: 0099feb0
int* AkArray::AddLast() {
    unsigned int length = (unsigned int)(last - first);
    bool r = true;
    if (length >= reserved)
        r = GrowArray(8) && length < reserved;
    if (r)
        return last++;
    return 0;
}
