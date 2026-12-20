inline void* operator new(unsigned int, void* p) { return p; }
// FUNCTION: 009ad490
// STATUS: PARTIAL
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern int g_memPool_1106dd8;
extern "C" void* __cdecl AK_Alloc(int size, int pool);
struct PlayerObj {
    PlayerObj();
    void Init(int a, int b);
    int Check();
};
struct PlayerMap {
    PlayerObj* Find(int key);
    void Insert(int key, PlayerObj* p);
};
struct ChildNode {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual int GetCount(); // 0x0c
};
struct AkSound {
    char pad00[0xac];
    ChildNode* m_pChild;   // +0xac
    PlayerMap m_map;       // +0xb0
    char padb4[0x1c];
    PlayerObj* m_pDefault; // +0xd0
    char padd4[0x10];
    unsigned int m_flags;  // +0xe4
    unsigned char m_mode;  // +0xe8
    PlayerObj* GetOrCreatePlayer(int key, unsigned short* outFlag);
};
PlayerObj* AkSound::GetOrCreatePlayer(int key, unsigned short* outFlag) {
    *outFlag = 0;
    if (m_pChild->GetCount() == 0) return 0;
    if (m_pChild->GetCount() == 1) return m_pDefault;
    PlayerObj* p = 0;
    if ((m_flags & 0x1c0) == 0x40) {
        if (m_mode & 0x10) {
            if (!m_pDefault) {
                void* mem = AK_Alloc(8, g_memPool_1106dd8);
                m_pDefault = mem ? new(mem) PlayerObj() : 0;
                if (!m_pDefault) return 0;
            }
            p = m_pDefault;
        } else {
            p = m_map.Find(key);
            if (!p) {
                void* mem = AK_Alloc(8, g_memPool_1106dd8);
                p = mem ? new(mem) PlayerObj() : 0;
                if (!p) return 0;
                m_map.Insert(key, p);
            }
        }
    }
    return p;
}
