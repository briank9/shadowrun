// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009b9370
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns whether a change of volume, pitch, low-pass filter or bass volume still counts, or whether the present sound state replaces this value.
// NAME: Wwise::Node_IsValueUsed

struct StateObj {
    int F1();
    int F4();
    int F2000();
    int F4000();
};

struct ModeObj {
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
    virtual void Vfa0(); virtual void Vfa4(); virtual void Vfa8(); virtual void Vfac();
    virtual void Vfb0(); virtual void Vfb4(); virtual void Vfb8(); virtual void Vfbc();
    virtual StateObj* Vfc0();
    virtual void Vfc4(); virtual void Vfc8(); virtual void Vfcc();
    virtual bool Vfd0();

    bool Mode_MapStateToValue(int mode);
};

bool ModeObj::Mode_MapStateToValue(int mode) {
    StateObj* p = Vfc0();
    if (p && Vfd0()) {
        int val;
        switch (mode) {
        case 1:
            val = p->F1();
            break;
        case 4:
            val = p->F4();
            break;
        case 0x2000:
            val = p->F2000();
            break;
        case 0x4000:
            val = p->F4000();
            break;
        }
        if (val == 1) {
            return false;
        }
    }
    return true;
}
