// STATUS: 97.9% only the operand order of the table read differs ([ecx+edx] vs [edx+ecx]); 4 variants tried
struct WstrBuf {
    bool CompareFixed16(int p);
};

// FUNCTION: 005d8d40
bool WstrBuf::CompareFixed16(int p)
{
    unsigned cnt = 0;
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
