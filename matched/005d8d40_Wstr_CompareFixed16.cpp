// STATUS: MATCH
// DOES: [Core] Returns whether two blocks of 16 16-bit values are equal.
struct WstrBuf {
    bool CompareFixed16(int p);
};

// FUNCTION: 005d8d40
bool WstrBuf::CompareFixed16(int p)
{
    int cnt = 0;
    short* s = (short*)this;
    unsigned d = (unsigned)p - (unsigned)this;
    do {
        if (*(short*)(d + (unsigned)s) != *s) {
            return false;
        }
        cnt++;
        s++;
    } while (cnt < 16);
    return true;
}
