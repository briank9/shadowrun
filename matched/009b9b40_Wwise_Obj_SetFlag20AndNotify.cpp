// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009b9b40
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Switches the sound effect of a sound object off or on, reports it to the monitor and tells the playing sounds.
// NAME: Wwise::Node_BypassFX

void Thread_PostMessage(unsigned int id, int msg, unsigned int param);

struct Obj {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0c();
    virtual int Vf10();
    virtual void Vf14();
    virtual void Vf18();
    virtual void Vf1c();
    virtual void Vf20();
    virtual void Vf24();
    virtual void Vf28();
    virtual void Vf2c();
    virtual void Vf30();
    virtual void Vf34();
    virtual void Vf38();
    virtual void Vf3c();
    virtual void Vf40();
    virtual void Vf44(unsigned char a, bool b, int c, int d);
    virtual void Vf48(); virtual void Vf4c(); virtual void Vf50(); virtual void Vf54();
    virtual void Vf58(); virtual void Vf5c(); virtual void Vf60(); virtual void Vf64();
    virtual void Vf68(); virtual void Vf6c(); virtual void Vf70(); virtual void Vf74();
    virtual void Vf78(); virtual void Vf7c(); virtual void Vf80(); virtual void Vf84();
    virtual void Vf88(); virtual void Vf8c(); virtual void Vf90(); virtual void Vf94();
    virtual void Vf98(); virtual void Vf9c(); virtual void Vfa0(); virtual void Vfa4();
    virtual void Vfa8(); virtual void Vfac(); virtual void Vfb0(); virtual void Vfb4();
    virtual void Vfb8(); virtual void Vfbc(); virtual void Vfc0(); virtual void Vfc4();
    virtual void Vfc8(); virtual void Vfcc(); virtual void Vfd0(); virtual void Vfd4();
    virtual void Vfd8(); virtual void Vfdc(); virtual void Vfe0(); virtual void Vfe4();
    virtual void Vfe8(); virtual void Vfec();
    virtual void Vff0(bool b);

    int m_04;
    int m_08;
    unsigned int m_id;
    char pad[0x4c];
    unsigned char m_bf0 : 5;
    unsigned char m_bf5 : 1;

    int SetFlag20AndNotify(unsigned char p1, bool p2);
};

int Obj::SetFlag20AndNotify(unsigned char p1, bool p2) {
    m_bf5 = p2;
    if (Vf10() == 0) {
        Thread_PostMessage(m_id, p2 ? 3 : 4, p1);
    }
    Vff0(p2);
    Vf44(p1, p2, 0, 0);
    return 1;
}
