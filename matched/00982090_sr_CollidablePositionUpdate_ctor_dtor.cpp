// STATUS: MATCH
struct PositionUpdate {
    virtual void update();
    ~PositionUpdate();
    char state[0x2c0 - 4];
};

struct Sample {
    ~Sample();
    unsigned words[8];
};

struct CollidablePositionUpdate : PositionUpdate {
    void update();
    ~CollidablePositionUpdate();
    Sample samples[32];
};

// FUNCTION: 00982090
CollidablePositionUpdate::~CollidablePositionUpdate()
{
}
