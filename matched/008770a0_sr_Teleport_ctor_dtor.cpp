// STATUS: MATCH
// NAME: sr::Teleport::~Teleport
// DOES: [Magic] Destroys the magic Teleport with its two streams.
struct Base {
    virtual void update();
    ~Base();
    char pad[0xf0];
};
struct Member {
    char pad[0x24];
    ~Member();
};
struct Teleport : Base {
    Member first, second;
    void update();
    ~Teleport();
};

// FUNCTION: 008770a0
Teleport::~Teleport()
{
}
