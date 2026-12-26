// STATUS: MATCH
// DOES: [Physics] Appends three values to a buffer inside an object (16 bytes).
// NAME: hkMtCommandBuffer_Push3_00ad9b70
// FUNCTION: 00ad9b70
struct Buf5341 {
    int off;
    int pos;
    void Push3(int x, int y, int z);
};

void Buf5341::Push3(int x, int y, int z) {
    char* p = (char*)this + off + pos;
    *(int*)p = x;
    *(int*)(p + 4) = y;
    *(int*)(p + 8) = z;
    pos += 0x10;
}
