// STATUS: MATCH
// NAME: sr::CollidablePositionUpdate::~CollidablePositionUpdate
// DOES: [Network] Destroys an update for the place of a loose object with the data for all 32 players.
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
