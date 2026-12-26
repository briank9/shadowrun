// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Core] Writes a list of values to a stream; turns the order of the bytes round when wanted.
// NAME: hkOArchive::writeArrayGeneric
struct hkStreamWriter {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual int write(const void* buf, int n);
};

namespace hkString { void memCpy(void* dst, const void* src, int n); } // 0xa4e0f0

static inline void byteswap(char& a, char& b) { char t = a; a = b; b = t; }

struct hkOArchive {
    char pad_0[8];
    hkStreamWriter* m_writer;
    bool m_byteSwap;
    void writeArrayGeneric(const void* array, int elemsize, int arraySize);
};

// FUNCTION: 00a50ad0
void hkOArchive::writeArrayGeneric(const void* array, int elemsize, int arraySize)
{
    if (!m_byteSwap) {
        m_writer->write(array, elemsize * arraySize);
    } else {
        const int BUFSIZE = 512;
        char buf[BUFSIZE];
        const char* cur = static_cast<const char*>(array);
        int bufsize = BUFSIZE;
        int nelem = BUFSIZE / elemsize;
        int nbytes = elemsize * arraySize;
        int rem = nbytes % BUFSIZE;
        int remelem = rem / elemsize;
        while (nbytes > 0) {
            if (nbytes < BUFSIZE) {
                nelem = remelem;
                bufsize = rem;
            }
            hkString::memCpy(buf, cur, bufsize);
            switch (elemsize) {
                case 2: {
                    char* p = buf;
                    for (int i = 0; i < nelem; ++i) {
                        byteswap(p[0], p[1]);
                        p += 2;
                    }
                    break;
                }
                case 4: {
                    char* p = buf;
                    for (int i = 0; i < nelem; ++i) {
                        byteswap(p[0], p[3]);
                        byteswap(p[1], p[2]);
                        p += 4;
                    }
                    break;
                }
                case 8: {
                    char* p = buf;
                    for (int i = 0; i < nelem; ++i) {
                        byteswap(p[0], p[7]);
                        byteswap(p[1], p[6]);
                        byteswap(p[2], p[5]);
                        byteswap(p[3], p[4]);
                        p += 8;
                    }
                    break;
                }
            }
            m_writer->write(buf, bufsize);
            cur += bufsize;
            nbytes -= bufsize;
        }
    }
}
