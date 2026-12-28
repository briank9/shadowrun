// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the low-pass filter of a sound for one game object, with the random part, the curve and the fade time of the action.
// NAME: Wwise::ActionSetLowPass_ExecuteOnObject

extern "C" __declspec(dllimport) int __cdecl rand(void);

struct Range {
    unsigned long data[3];
};

extern float EvalRange(Range* pRange);

struct Target {
    virtual void Vf00(); virtual void Vf04(); virtual void Vf08(); virtual void Vf0c();
    virtual void Vf10(); virtual void Vf14(); virtual void Vf18(); virtual void Vf1c();
    virtual void Vf20(); virtual void Vf24(); virtual void Vf28(); virtual void Vf2c();
    virtual void Vf30(); virtual void Vf34(); virtual void Vf38(); virtual void Vf3c();
    virtual void Vf40(); virtual void Vf44(); virtual void Vf48(); virtual void Vf4c();
    virtual void Vf50(); virtual void Vf54(); virtual void Vf58(); virtual void Vf5c();
    virtual void Vf60(); virtual void Vf64(); virtual void Vf68(); virtual void Vf6c();
    virtual void Vf70(); virtual void Vf74(); virtual void Vf78(); virtual void Vf7c();
    virtual void Vf80(); virtual void Vf84(); virtual void Vf88();
    virtual void Vf8c(unsigned long a, unsigned long b, float c, unsigned long d, int e);
    virtual void Vf90();
    virtual void Vf94(unsigned long a, unsigned long b, float c, unsigned long d, int e);
    virtual void Vf98();
    virtual void Vf9c(unsigned long a, unsigned long b, float c, unsigned long d, int e);
};

struct Rg { int base; int mn; int mx;
    inline int Get() {
        int jitter = 0;
        int diff = mx - mn;
        if (diff != 0) {
        jitter = (int)(((double)rand() / 32767.0) * diff + 0.5);
        }
        return base + mn + jitter;
    }
};
struct Action {
    char pad[0x30];
    Rg r;
    unsigned long m_3c;
    Range m_range;
    unsigned long m_4c;

    void Exec(Target* pTarget, unsigned long arg);
};

// FUNCTION: 009c2e30
void Action::Exec(Target* pTarget, unsigned long arg) {
    pTarget->Vf9c(arg, m_4c, EvalRange(&m_range), m_3c, r.Get());
}
