// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [AI] Creates the bot behaviour "use the magic Strangle" with its standard values.
// NAME: sr::State_Strangle::State_Strangle
struct State {
    State(void*);
    virtual void update();
    char pad04[0x20];
    int m24;
    int m28;
    float m2c;
    int m30;
    int m34;
    char pad38[8];
};

struct Derived : State {
    Derived(void*);
    void update();
    float m40;
    float m44;
    float m48;
    int m4c;
    double m50;
    int m58;
    int m5c;
    char m60;
    char m61;
    char pad62[2];
};

// FUNCTION: 0083cad0
Derived::Derived(void* owner) : State(owner)
{
    m40 = 0.0f;
    m44 = 0.0f;
    m48 = 0.0f;
    m50 = 0.0;
    m24 = 0;
    m61 = 0;
    m5c = 0;
    m58 = 0;
    m34 = 2;
    m2c = 1000.0f;
}
