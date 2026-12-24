// STATUS: MATCH
// DOES: [Menus] Carries out a menu command with a block of data: saves a settings page into the player profiles, applies video settings or selects a user.
// NAME: sr::XUISingleVoidPointerCommand::Execute
namespace sr {
struct Pair { int first, second; };
struct Profile {
    int type;
    int value[10][4];
    Pair pairs[2][4];
    int extra[2][4];
    unsigned char flags[4][4];
};
struct Options {
    int type;
    float scale;
    int width, height;
    unsigned char enabled;
    char pad[7];
    unsigned char flags[5];
    int mode, quality;
};
struct Preferences {
    int type, value;
    unsigned char flags[3];
};
struct Settings {
    char pad[0x2c];
    int width, height;
    unsigned char enabled, reserved;
    unsigned char flags[5];
    int mode;
    void setScale(float);
    void setQuality(int);
    void save();
    void reload();
};
struct Profiles {
    void setValue0(unsigned*, int);
    void setValue1(unsigned*, int);
    void setValue2(unsigned*, int);
    void setValue3(unsigned*, int);
    void setValue4(unsigned*, int);
    void setValue5(unsigned*, int);
    void setValue6(unsigned*, int);
    void setValue7(unsigned*, int);
    void setValue8(unsigned*, int);
    void setValue9(unsigned*, int);
    void setFirstPair(unsigned*, Pair*);
    void setSecondPair(unsigned*, Pair*);
    void setExtraA(unsigned*, int);
    void setExtraB(unsigned*, int);
    void setFlag0(unsigned*, unsigned char);
    void setFlag1(unsigned*, unsigned char);
    void setFlag2(unsigned*, unsigned char);
    void setFlag3(unsigned*, unsigned char);
    void setOption0(unsigned*, int);
    void setOption1(unsigned*, int);
    void setOption2(unsigned*, int);
    void setOption3(unsigned*, int);
    void setOption4(unsigned*, int);
    void setPreference(unsigned*, int);
    void setPreferenceFlag0(unsigned*, unsigned char);
    void setPreferenceFlag1(unsigned*, unsigned char);
    void setPreferenceFlag2(unsigned*, unsigned char);
    void* getEntry(unsigned*);
};
struct Listener {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual void f20();
    virtual void notify(void*);
};
struct Handle {
    Listener* resolve();
};
struct Slot {
    char pad[0x2e0];
    Handle handle;
};
struct Manager {
    Slot* getSlot(unsigned*);
};
struct Session {
    void select(unsigned*);
    void reset();
};
extern void acquireLock();
extern void releaseLock();
struct Guard {
    Guard() { acquireLock(); }
    ~Guard() { releaseLock(); }
};
extern Manager* g_manager;
extern Profiles g_profiles;
extern Settings* g_settings;
extern Session* g_session;
extern int g_active[4];
struct XUISingleVoidPointerCommand {
    int header, command;
    unsigned index;
    void* payload;
    void vf00();
};

// FUNCTION: 0073d8f0 ?vf00@XUISingleVoidPointerCommand@sr@@QAEXXZ
void XUISingleVoidPointerCommand::vf00() {
    switch (command) {
    case 32: {
        Guard guard;
        if (index >= 4)
            g_session->reset();
        else
            g_session->select(&index);
        break;
    }
    case 22:
        g_settings->reload();
        break;
    case 13: {
        Profile* p = static_cast<Profile*>(payload);
        if (g_active[index]) {
            g_profiles.setValue0(&index, p->value[0][index]);
            g_profiles.setValue1(&index, p->value[1][index]);
            g_profiles.setValue2(&index, p->value[2][index]);
            g_profiles.setValue3(&index, p->value[3][index]);
            g_profiles.setValue4(&index, p->value[4][index]);
            g_profiles.setValue5(&index, p->value[5][index]);
            g_profiles.setValue6(&index, p->value[6][index]);
            g_profiles.setValue7(&index, p->value[7][index]);
            g_profiles.setValue8(&index, p->value[8][index]);
            g_profiles.setValue9(&index, p->value[9][index]);
            g_profiles.setFirstPair(&index, &p->pairs[0][index]);
            g_profiles.setSecondPair(&index, &p->pairs[1][index]);
            g_profiles.setExtraA(&index, p->extra[0][index]);
            g_profiles.setExtraB(&index, p->extra[1][index]);
            g_profiles.setFlag0(&index, p->flags[0][index]);
            g_profiles.setFlag1(&index, p->flags[1][index]);
            g_profiles.setFlag2(&index, p->flags[2][index]);
            g_profiles.setFlag3(&index, p->flags[3][index]);
            if (g_manager) {
                Slot* slot = g_manager->getSlot(&index);
                if (slot) {
                    Listener* listener = slot->handle.resolve();
                    if (listener)
                        listener->notify(g_profiles.getEntry(&index));
                }
            }
        }
        break;
    }
    case 20: {
        Profile* p = static_cast<Profile*>(payload);
        if (g_active[index]) {
            g_profiles.setOption0(&index, p->value[0][index]);
            g_profiles.setOption1(&index, p->value[1][index]);
            g_profiles.setOption2(&index, p->value[2][index]);
            g_profiles.setOption3(&index, p->value[3][index]);
            g_profiles.setOption4(&index, p->value[4][index]);
        }
        break;
    }
    case 21: {
        Options* p = static_cast<Options*>(payload);
        Settings* settings = g_settings;
        settings->setScale(p->scale);
        settings->setQuality(p->quality);
        settings->width = p->width;
        settings->height = p->height;
        settings->enabled = p->enabled;
        settings->flags[0] = p->flags[0];
        settings->flags[1] = p->flags[1];
        settings->flags[2] = p->flags[2];
        settings->flags[3] = p->flags[3];
        settings->mode = p->mode;
        settings->flags[4] = p->flags[4];
        settings->save();
        break;
    }
    case 41: {
        Preferences* p = static_cast<Preferences*>(payload);
        if (g_active[index]) {
            g_profiles.setPreference(&index, p->value);
            g_profiles.setPreferenceFlag0(&index, p->flags[0]);
            g_profiles.setPreferenceFlag1(&index, p->flags[1]);
            g_profiles.setPreferenceFlag2(&index, p->flags[2]);
        }
        break;
    }
    }
}
}
