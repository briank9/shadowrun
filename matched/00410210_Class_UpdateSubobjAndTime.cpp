// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Menus] After a movie ends: closes it, lets all sounds go on and restarts the time since the last input.
// NAME: CXUISceneManager_OnMovieFinished
// FUNCTION: 00410210 ?UpdateSubobjAndTime@Class@@QAEXXZ

struct Sub {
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
};

struct Timer {
    double GetPerfCounterSeconds();
};

extern Timer* g_126dee8;
struct Audio {
    void ResumeAll();
};
extern Audio* g_1279030;
extern double g_11b6428;

struct Class {
    int pad_0[26];
    Sub* sub;
    void UpdateSubobjAndTime();
};

void Class::UpdateSubobjAndTime()
{
    if (sub != 0) {
        sub->v17();
    }
    if (g_1279030 != 0) {
        g_1279030->ResumeAll();
    }
    g_11b6428 = g_126dee8->GetPerfCounterSeconds();
}
