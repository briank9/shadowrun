// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Data] Saves an object to a file and writes the length of its data in front of it.
// NAME: Archive_WriteSizedBlock

struct Stream {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void seek(int pos);
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void write(const void* data, int size);

    char m_pad04[8];
    int m_base;
    int m_pos;
};

struct Block {
    char m_pad00[0xc];
    int m_error;
};

struct Writer {
    virtual void vf00();
    virtual void vf04();
    virtual void writeInner(Stream* s, Block* b);

    void writeSizedBlock(Stream* s, Block* b);
};

// FUNCTION: 004b8740
void Writer::writeSizedBlock(Stream* s, Block* b) {
    int start = s->m_pos - s->m_base;
    writeInner(s, b);
    if (b->m_error <= 0) {
        int end = s->m_pos - s->m_base;
        int len = end - start - 8;
        s->seek(start + 4);
        s->write(&len, 4);
        s->seek(end);
    }
}
