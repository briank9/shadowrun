// STATUS: MATCH
// DOES: [Containers] Appends one byte to an array.
// NAME: hkArray_PushBackByte
// FUNCTION: 00a590b0
struct Buf {
    unsigned char* data;
    int size;
    int cap;
    void Buf_AppendByte(unsigned char* p);
};
void Buffer_GrowDoubleCopy(Buf* b, int n);
void Buf::Buf_AppendByte(unsigned char* p) {
    if (size == (cap & 0x3fffffff)) {
        Buffer_GrowDoubleCopy(this, 1);
    }
    data[size] = *p;
    size = size + 1;
}
