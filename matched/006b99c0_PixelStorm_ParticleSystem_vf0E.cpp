// STATUS: MATCH
// DOES: [Particles] Creates a running particle layer from these settings, chosen by the level of detail of the game.
// NAME: PixelStorm::ParticleSystem::CreateInstance
struct Settings {
    char pad[0xd0];
    float threshold;
};
extern Settings* g_settings;
struct ParticleSystem;
struct Instance {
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
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void init(ParticleSystem*, int, int);
};
Instance* create(int);
struct ParticleSystem {
    char pad[0x4c];
    float amount;
    int mode;
    Instance* vf0E(int, int, bool);
};

// FUNCTION: 006b99c0
Instance* ParticleSystem::vf0E(int a, int b, bool filter) {
    bool allowed = true;
    float threshold = g_settings ? g_settings->threshold : 0.0f;
    if (g_settings) {
        if (filter && amount != 0.0f)
            allowed = threshold < amount ? mode == 1 : mode == 0;
    }
    Instance* instance = 0;
    if (allowed) {
        instance = create(4);
        instance->init(this, a, b);
    }
    return instance;
}
