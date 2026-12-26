// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Pauses this sound object at once for the given game object, or for all: sends itself the order of kind 1.
// NAME: Wwise::Node_Pause

struct Msg
{
    int type;
    int param;
    int field8;
    int fieldC;
    unsigned char b10;
    unsigned char b11;
    unsigned char b12;
    unsigned char b13;
    int field14;

    Msg() : b10(0), b12(0) {}
};

struct Obj
{
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0C();
    virtual void Vf10();
    virtual void Vf14();
    virtual void Vf18();
    virtual void Vf1C(Msg* msg);

    // FUNCTION: 009aa5a0
    void SendInitMessage(int param)
    {
        Msg msg;
        msg.param = param;
        msg.field8 = 0;
        msg.b11 = 0;
        msg.fieldC = 4;
        msg.type = 1;
        Vf1C(&msg);
    }
};

void (Obj::*pSendInit)(int) = &Obj::SendInitMessage;
