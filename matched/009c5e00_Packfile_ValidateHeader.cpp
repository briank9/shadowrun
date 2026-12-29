// OLD VERSION, kept for reference, do not work on it: matched/009c5e00_Wwise_Packfile_ValidateHeader.cpp matches 100%.
// DOES: [Audio] Returns whether a sound object may become a child of this container: 4 wrong kind, 21 has a parent already, 5 is a child already, 23 is the object itself, 9 would make a circle.
// FUNCTION: 009c5e00
// FLAGS: /O2 /Gy
// COMPILER: 1310

struct Child {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual int V4(); // +0x10
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_c;
    unsigned long m_10;
};

struct Entry8 {
    unsigned long key;
    void* val;
};

struct KeyArray {
    Entry8* m_pItems;
    Entry8* m_pEnd;

    void** Exists(unsigned long key) {
        Entry8* it = m_pItems;
        while (it != m_pEnd) {
            if (it->key == key)
                break;
            ++it;
        }
        return (it != m_pEnd) ? &it->val : 0;
    }
};

struct Parent {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual void V58();
    virtual void V59();
    virtual void V60();
    virtual void V61();
    virtual void V62();
    virtual void V63();
    virtual void V64();
    virtual void V65();
    virtual void V66();
    virtual void V67();
    virtual void V68();
    virtual void V69();
    virtual void V70();
    virtual void V71();
    virtual void V72();
    virtual void V73();
    virtual void V74();
    virtual void V75();
    virtual void V76();
    virtual void V77();
    virtual void V78();
    virtual void V79();
    virtual unsigned short V80(); // +0x140

    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_c;
    unsigned char pad10[0x94];
    KeyArray m_map;

    int Packfile_ValidateHeader(Child* p1);
};

int Parent::Packfile_ValidateHeader(Child* p1) {
    int type = p1->V4();
    int res = 1;
    if (V80() >= 0x80)
        return 9;
    if (type != 3 && type != 2 && type != 4 && type != 5)
        return 4;
    if (p1->m_10 != 0)
        return 0x15;
    if (m_map.Exists(p1->m_c))
        return 5;
    if (m_c == p1->m_c)
        res = 0x17;
    return res;
}
