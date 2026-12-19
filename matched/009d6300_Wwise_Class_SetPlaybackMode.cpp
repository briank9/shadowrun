// STATUS: 95.3% exact 172/172B, eax/edx swap in mode==0 Flush/Seek
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009d6300

struct Stream {
    virtual void v0() = 0;
    virtual void v4() = 0;
    virtual void v8() = 0;
    virtual void vc() = 0;
    virtual void v10() = 0;
    virtual void v14() = 0;
    virtual void v18() = 0;
    virtual void Stop() = 0;
    virtual void v20() = 0;
    virtual void Seek(int pos, int a, int b, int* out) = 0;
    virtual void v28() = 0;
    virtual void Flush() = 0;
};

struct Meta {
    char pad[0xcc];
    unsigned short val;
};

struct Player {
    char pad0[0x0c];
    Meta* m_meta;
    char pad1[0x10];
    unsigned short m_val;
    unsigned short pad2;
    Stream* m_stream;
    int pad3;
    unsigned int m_size;
    int m_a30;
    int m_a34;
    unsigned int m_a38;
    unsigned char m_flag;
    unsigned char pad4[3];
    unsigned int m_pos;
    int pad5[2];
    unsigned int m_len;
    unsigned int m_rem;

    void Class_SetPlaybackMode(int mode);
};

void Player::Class_SetPlaybackMode(int mode) {
    if (!m_stream)
        return;
    m_stream->Stop();
    if (mode == 1) {
        if (!m_flag && m_a38 != 0) {
            m_stream->Flush();
            unsigned int pos = m_pos;
            unsigned int a38 = m_a38;
            if (pos < a38) {
                pos = m_len;
            }
            m_a30 = 0;
            m_a34 = 0;
            m_a38 = 0;
            m_pos = pos - a38;
        }
    } else if (mode == 0) {
        if (m_a38 != 0) {
            m_stream->Flush();
            m_a30 = 0;
            m_a34 = 0;
            m_a38 = 0;
        }
        int out[2];
        m_stream->Seek(m_size, 0, 0, out);
        m_rem = m_size - out[0];
        m_pos = out[0];
        m_val = m_meta->val;
        m_flag = 0;
    }
}
