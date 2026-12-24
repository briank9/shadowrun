// STATUS: MATCH
// DOES: [Data] Writes values to a stream with their bytes in reverse order.
// NAME: IO::Stream::WriteSwapped
struct Stream {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void Reserve(unsigned n);
    virtual void s5();
    virtual void s6();
    virtual void Write(const void* p, unsigned n);
    Stream& vf09(const void* data, unsigned total, unsigned elemSize);
};

// FUNCTION: 0048f670
Stream& Stream::vf09(const void* data, unsigned total, unsigned elemSize)
{
    switch (elemSize) {
    case 1:
        Write(data, total);
        break;
    default: {
        Reserve(total);
        unsigned count = total / elemSize;
        const unsigned char* src = (const unsigned char*)data;
        for (unsigned n = 0; n < count; n++) {
            unsigned char buf[16];
            for (unsigned i = 0; i < elemSize; i++)
                buf[i] = src[elemSize - 1 - i];
            src += elemSize;
            Write(buf, elemSize);
        }
    }
    }
    return *this;
}
