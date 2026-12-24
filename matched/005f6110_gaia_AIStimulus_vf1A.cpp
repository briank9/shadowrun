// STATUS: MATCH
// DOES: [AI] Tells the mood of an AI about something that happened with a character, if it is a friend.
// NAME: gaia::AIStimulus::OnFriendEvent
typedef void (__thiscall *NotifyFn)(void* self, int a, unsigned b);

struct Target {
    virtual void t0();
    virtual void t1();
    virtual void t2();
    virtual void t3();
    virtual void Notify(int a, unsigned b);
};

struct Owner {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual unsigned GetKey();
    char pad[0x180];
    Target* target;
};
struct Table {
    bool CheckEntryFlag(unsigned id);
    bool CheckEntryTypeTwo(unsigned id);
};

struct Obj {
    char pad[0x144];
    Table tbl;
};
struct AIStimulus {
    char pad[8];
    Owner* owner;
    void vf1A(Obj* p);
};

// FUNCTION: 005f6110
void AIStimulus::vf1A(Obj* p)
{
    unsigned key = owner->GetKey();
    if (p->tbl.CheckEntryTypeTwo(key)) {
        Target* t = owner->target;
        void** vt = *(void***)t;
        NotifyFn f = (NotifyFn)vt[4];
        f(t, 5, (unsigned)p);
    }
}
