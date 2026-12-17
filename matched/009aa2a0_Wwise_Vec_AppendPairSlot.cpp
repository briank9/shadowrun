// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009aa2a0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Elem {
    int d[2];
};

struct AkArr {
    unsigned int uReserved;
    Elem* pItems;
    Elem* pEnd;

    bool GrowArray(unsigned int growBy);
    Elem* AddLast();
};

Elem* AkArr::AddLast() {
    unsigned int cElements = (unsigned int)(pEnd - pItems);
    if (cElements >= uReserved) {
        if (!GrowArray(4)) {
            return 0;
        }
    }
    if (cElements < uReserved) {
        return pEnd++;
    }
    return 0;
}
