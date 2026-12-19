// STATUS: 68.4% vftable store placed after member zeros instead of after xor eax,eax
// FLAGS: /O2 /Gy

struct Entity {
    Entity(void* param);
    virtual ~Entity();
};

struct Collidable : public Entity {
    char m_pad04[0x84];
    unsigned char m_88;
    char m_pad89[3];
    unsigned int m_8c;
    unsigned int m_90;
    unsigned int m_94;
    char m_pad98[8];
    unsigned int m_a0;

    Collidable(void* param);
    virtual ~Collidable();
};

// FUNCTION: 00610ee0
Collidable::Collidable(void* param) : Entity(param) {
    m_a0 = 0;
    m_8c = 0;
    m_90 = 0;
    m_88 = 0;
    m_94 = 0;
}
