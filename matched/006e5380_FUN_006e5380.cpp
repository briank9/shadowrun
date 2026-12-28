// STATUS: MATCH
// FUNCTION: 006e5380
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Particles] Creates the settings of an emitter that starts very many particles inside a box.
// NAME: PixelStorm::HighCapacityEmitterCube::HighCapacityEmitterCube

struct Base {
    virtual void VFunc();
    unsigned char pad[0x48];
    Base(int a1);
};

struct Derived : public Base {
    float m_4c;
    float m_50;
    float m_54;
    float m_58;
    float m_5c;
    float m_60;
    float m_64;
    float m_68;
    float m_6c;
    float m_70;
    float m_74;
    float m_78;

    Derived(int a1);
};

Derived::Derived(int a1)
    : Base(a1)
    , m_4c(1.0f)
    , m_50(1.0f)
    , m_54(1.0f)
    , m_58(0.0f)
    , m_5c(0.0f)
    , m_60(0.0f)
    , m_64(2.0f)
    , m_68(1.0f)
    , m_6c(0.0f)
    , m_70(3.0f)
    , m_74(2.0f)
    , m_78(1.0f)
{
}
