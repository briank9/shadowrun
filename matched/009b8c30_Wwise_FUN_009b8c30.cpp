// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Counts one playing sound more for a sound object, its parents and its bus, also per game object; returns false when a limit is reached and no older sound could be ended.
// NAME: Wwise::Node_IncrementPlayCount
// NOTE: Tn (x ? x : x) on one call argument emits no code; it only steers the eax/edx choice.

template<class T> __forceinline T Tn(T x) { return x ? x : x; }
struct Listener {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual bool OnEvent(unsigned int p1, unsigned int p2, bool p3, unsigned short p4, bool p5); // +0x64
};

struct Entry {
    unsigned int key;
    unsigned short val;
    unsigned short pad;
};

struct EntryMap {
    int pad0;
    Entry* m_beg; // +0x04
    Entry* m_end; // +0x08

    unsigned short* Exists(unsigned int key) {
        Entry* it = m_beg;
        while (it != m_end) {
            if (it->key == key) {
                break;
            }
            ++it;
        }
        return (it != m_end) ? &it->val : 0;
    }

    void Set(unsigned int key, unsigned short val); // 0x9b82a0
};

extern unsigned char Helper99b350(unsigned int p1, unsigned int key, unsigned int m_0c);

struct Obj {
    unsigned char pad0[0x0c];
    unsigned int m_0c;      // +0x0c
    Listener* m_p10;        // +0x10
    Listener* m_p14;        // +0x14
    unsigned short m_18;    // +0x18
    unsigned char pad1a[0x3e];
    unsigned short m_58;    // +0x58
    unsigned char pad5a[0x02];
    unsigned char m_5c;     // +0x5c
    unsigned char pad5d[0x07];
    EntryMap m_map;         // +0x64

    bool Wwise_FUN_009b8c30(unsigned int p1, unsigned int key, bool p3, unsigned short p4, bool p5);
};

// FUNCTION: 009b8c30
bool Obj::Wwise_FUN_009b8c30(unsigned int p1, unsigned int key, bool p3, unsigned short p4, bool p5) {
    ++m_18;
    bool ret = true;
    if (!p5 && ((m_5c & 2) != 0 || m_p10 == 0)) {
        p5 = true;
        unsigned short* pCount = m_map.Exists(key);
        if (pCount) {
            ++(*pCount);
            if (m_58 != 0 && (int)((unsigned int)(*pCount) - (unsigned int)p4) > (int)(unsigned int)m_58) {
                ret = (Helper99b350(p1, key, Tn(m_0c)) != 0);
                ++p4;
            }
        } else {
            m_map.Set(key, 1);
        }
    }
    if (p3 && m_p14 != 0) {
        p3 = false;
        ret = m_p14->OnEvent(p1, key, true, p4, false) && ret;
    }
    if (m_p10 != 0) {
        ret = m_p10->OnEvent(p1, key, p3, p4, p5) && ret;
    }
    return ret;
}
