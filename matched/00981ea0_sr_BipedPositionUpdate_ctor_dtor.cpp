// STATUS: MATCH
struct PositionUpdate {
    virtual void update();
    ~PositionUpdate();
    char state[0x2b0 - 4];
};

struct Sample {
    ~Sample();
    unsigned words[8];
};

struct BipedPositionUpdate : PositionUpdate {
    void update();
    ~BipedPositionUpdate();
    Sample samples[32];
};

// FUNCTION: 00981ea0
BipedPositionUpdate::~BipedPositionUpdate()
{
}
