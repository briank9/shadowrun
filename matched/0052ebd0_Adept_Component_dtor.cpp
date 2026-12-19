// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc

struct Member {
    ~Member();
};

struct Receiver {
    virtual ~Receiver();
};

struct Component : Receiver {
    char m_pad04[0x18];
    Member m_member;

    virtual ~Component();
};

// FUNCTION: 0052ebd0
Component::~Component() {
}
