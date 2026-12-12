// STATUS: MATCH
struct Base {
    virtual ~Base();
    char pad[0x14 - 4];
};
struct Member {
    void clear();
    ~Member();
};
struct SoundBuffer : Base {
    Member member;
    virtual ~SoundBuffer();
};

// FUNCTION: 00535bf0
SoundBuffer::~SoundBuffer() {
    member.clear();
}
