// STATUS: MATCH
// DOES: [Audio] Creates a sound buffer.
// NAME: DirectX::SoundBuffer::SoundBuffer
namespace DirectX {
struct Base {
    Base(unsigned);
    virtual ~Base();
    char reserved[8];
};
struct List {
    unsigned reserved;
    void* head;
    int count;
    List* next;
    void* Allocate();
    List() : head(Allocate()), count(0), next(reinterpret_cast<List*>(-1)) {}
};
struct SoundBuffer : Base {
    int unused;
    float level;
    List members;
    SoundBuffer(unsigned);
    virtual ~SoundBuffer();
};

// FUNCTION: 00535e40
SoundBuffer::SoundBuffer(unsigned arg) : Base(arg) {
    level = 0.0f;
}
}
