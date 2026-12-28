// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes the mute of a sound back for a game object, unless the sound is on the list of exceptions; the fade time has a random part.
// NAME: Wwise::ActionMute_UnmuteUnlessExcepted_009c4430

extern "C" __declspec(dllimport) int __cdecl rand(void);

struct Target {
    unsigned long pad04;
    unsigned long pad08;
    unsigned long m_id;
    virtual void Vf00(); virtual void Vf04(); virtual void Vf08(); virtual void Vf0c();
    virtual void Vf10(); virtual void Vf14(); virtual void Vf18(); virtual void Vf1c();
    virtual void Vf20(); virtual void Vf24(); virtual void Vf28(); virtual void Vf2c();
    virtual void Vf30(); virtual void Vf34(); virtual void Vf38(); virtual void Vf3c();
    virtual void Vf40(); virtual void Vf44(); virtual void Vf48(); virtual void Vf4c();
    virtual void Vf50(); virtual void Vf54(); virtual void Vf58(); virtual void Vf5c();
    virtual void Vf60(); virtual void Vf64(); virtual void Vf68(); virtual void Vf6c();
    virtual void Vf70(); virtual void Vf74(); virtual void Vf78(); virtual void Vf7c();
    virtual void Vf80(); virtual void Vf84(); virtual void Vf88(); virtual void Vf8c();
    virtual void Vf90(); virtual void Vf94(); virtual void Vf98(); virtual void Vf9c();
    virtual void Vfa0(); virtual void Vfa4();
    virtual void Vfa8(unsigned long arg, unsigned long f3c, int time);
};

struct IdArray {
    unsigned long m_uReserved;
    unsigned long* m_pItems;
    unsigned long* m_pEnd;

    bool Exists(unsigned long id) {
        for (unsigned long* p = m_pItems; p != m_pEnd; ++p) {
            if (*p == id)
                return true;
        }
        return false;
    }
};

struct Action {
    char pad0[0x24];
    IdArray m_exceptions;
    int m_base;
    int m_min;
    int m_max;
    unsigned long m_3c;

    void Exec(Target* pTarget, unsigned long arg);
};

// FUNCTION: 009c4430
void Action::Exec(Target* pTarget, unsigned long arg) {
    if (m_exceptions.Exists(pTarget->m_id)) {
        return;
    }
    int jitter = 0;
    int diff = m_max - m_min;
    if (diff) {
        jitter = (int)(((double)rand() / 32767.0) * diff + 0.5);
    }
    pTarget->Vfa8(arg, m_3c, m_base + m_min + jitter);
}
