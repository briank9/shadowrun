// STATUS: MATCH
// DOES: [AI] Probably: tells whether any living bot of the team is in a fight.
// NAME: sr::srEncounter::IsAnyBotFighting
struct Cache;
struct Unit {
    virtual void v00();
    void* vf(int);
};
#define V(n) virtual void v##n();
struct Member {
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(0a) V(0b) V(0c) V(0d) V(0e) V(0f)
    V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19) V(1a) V(1b) V(1c) V(1d) V(1e) V(1f)
    V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(2a) V(2b) V(2c) V(2d) V(2e) V(2f)
    V(30) V(31) V(32) V(33) V(34) V(35) V(36)
    virtual bool vf37();    // +0xdc
    V(38) V(39) V(3a)
    virtual bool vf3B();    // +0xec
    V(3c) V(3d) V(3e) V(3f)
    V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47) V(48) V(49) V(4a) V(4b) V(4c) V(4d) V(4e) V(4f)
    V(50) V(51) V(52) V(53) V(54) V(55) V(56) V(57) V(58) V(59) V(5a) V(5b) V(5c) V(5d) V(5e) V(5f)
    V(60) V(61) V(62) V(63) V(64) V(65) V(66) V(67) V(68) V(69) V(6a) V(6b) V(6c) V(6d) V(6e) V(6f)
    V(70) V(71) V(72) V(73) V(74) V(75) V(76) V(77) V(78) V(79) V(7a) V(7b) V(7c) V(7d) V(7e) V(7f)
    V(80) V(81) V(82) V(83) V(84) V(85) V(86) V(87) V(88) V(89) V(8a) V(8b) V(8c) V(8d) V(8e) V(8f)
    V(90) V(91) V(92) V(93) V(94) V(95) V(96) V(97) V(98) V(99) V(9a) V(9b) V(9c) V(9d) V(9e) V(9f)
    V(a0) V(a1) V(a2) V(a3)
    virtual bool vfA4();    // +0x290
    char pad_4[0x48c - 4];
    bool m_flag48c;
};
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Member* Next();        // 0x480de0
    void Release();        // 0x480d20
};

namespace sr {
struct srEncounter {
    char pad_0[0x190];
    char m_members[1];
    bool vf80();
};

// FUNCTION: 00843f70
bool srEncounter::vf80()
{
    __declspec(align(8)) CacheIter it((Cache*)m_members);
    it.Reset();
    for (Member* m = it.Next(); m != 0; m = it.Next()) {
        it.Release();
        if (!m->vf3B()) {
            if (m->m_flag48c)
                return true;
            if (m->vf37() && m->vfA4())
                return true;
        }
    }
    return false;
}
}
