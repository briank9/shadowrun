// STATUS: MATCH
struct Base {
    virtual ~Base();
    char pad[0x44];
};
struct TableRef { ~TableRef(); };
namespace sr {
struct Segment : Base {
    TableRef ref;
    virtual ~Segment();
};

// FUNCTION: 007f8880
Segment::~Segment()
{
}
}
