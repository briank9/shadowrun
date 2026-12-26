// STATUS: MATCH
// DOES: [Physics] Takes a listener for near bodies off a phantom.
// NAME: hkPhantom_removePhantomOverlapListener
struct PtrList {
    int pad[22];
    void** data;
    int size;
    int indexOf(void* v) const {
        int n = size;
        for (int i = 0; i < n; ++i)
            if (data[i] == v) return i;
        return -1;
    }
    void remove(void* v);
};
// FUNCTION: 00ac3f40
void PtrList::remove(void* v) {
    int i = indexOf(v);
    --*(volatile int*)&size;
    if (i < *(volatile int*)&size) {
        do {
            data[i] = data[i+1];
        } while (++i < size);
    }
}
