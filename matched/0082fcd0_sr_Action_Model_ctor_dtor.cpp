// STATUS: MATCH
// DOES: [Objects] Creates the mission script action for the model of an object with its standard values.
// NAME: sr::Action_Model::Action_Model
struct Base {
    char pad_4[0x58];
    Base(int a);
    virtual ~Base();
};

struct Sub {   // 0x2c bytes
    int d[11];
    Sub();
    ~Sub();
};

struct Ref {
    int p;
    Ref() : p(0) {}
    ~Ref();
};

struct Action_Model : Base {
    Sub s5c;      // +0x5c
    Ref r88;      // +0x88
    Ref r8c;      // +0x8c
    int pad_90;
    Sub s94;      // +0x94
    int fc0;      // +0xc0
    float fc4;    // +0xc4
    float fc8;    // +0xc8
    Action_Model(int a);
    virtual ~Action_Model();
    void Init() throw();
};

// FUNCTION: 0082fcd0
Action_Model::Action_Model(int a) : Base(a)
{
    fc0 = 0;
    fc4 = 0.0f;
    fc8 = 0.0f;
    Init();
}
