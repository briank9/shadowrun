// FUNCTION: 0x00b49fa0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// STATUS: 21.3%

struct StreamW {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void write(const void* buf, int size);
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual int tell();
};

struct Writer {
    char pad0[0x1c];
    StreamW* m_stream;
    char pad20[0x10];
    int m_map[6];
    unsigned char m_swap;

    int GetId(int p, int flag);
    int GetSize(int p);
    void RecordOffset(int p, int off);
    void Write(int p, int baseOff);
};

extern "C" int __cdecl GetObjLen(int p);

void Writer::Write(int p, int baseOff) {
    int id = GetId(p, 0);
    if (m_swap) {
        unsigned char* b = (unsigned char*)&id;
        unsigned char t = b[0]; b[0] = b[3]; b[3] = t;
        t = b[1]; b[1] = b[2]; b[2] = t;
    }
    struct Packet {
        int id;
        unsigned char tag;
    } pkt;
    pkt.id = id;
    pkt.tag = 9;
    m_stream->write(&pkt, 5);
    int sz = GetSize(p);
    int off = m_stream->tell() - baseOff;
    RecordOffset(sz, off);
    int len = GetObjLen(sz);
    m_stream->write((void*)sz, len + 1);
}
