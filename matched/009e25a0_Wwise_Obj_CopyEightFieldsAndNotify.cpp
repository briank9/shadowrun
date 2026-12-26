// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009e25a0
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Takes over all eight values of the reverb effect from a data block, under the lock.
// NAME: Wwise::ReverbParams_SetBlock

struct Obj {
    int pad[6];
    int m_v[8];

    virtual void Vf0();
    virtual void Vf4();
    virtual void Vf8();
    virtual void Vfc();
    virtual void Vf10();
    virtual void Lock();
    virtual void Unlock();

    int Set(const int* p, int);
};

int Obj::Set(const int* p, int) {
    Lock();
    m_v[0] = *p++;
    m_v[1] = *p++;
    m_v[2] = *p++;
    m_v[3] = *p++;
    m_v[4] = *p++;
    m_v[5] = *p++;
    m_v[6] = *p++;
    m_v[7] = *p++;
    Unlock();
    return 1;
}
