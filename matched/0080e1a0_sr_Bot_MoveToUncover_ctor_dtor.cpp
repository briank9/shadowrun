// STATUS: MATCH
// NAME: sr::Bot_MoveToUncover::~Bot_MoveToUncover
// DOES: [Bots] Destroys the bot state for leaving cover, with its running path search.
// FUNCTION: 0x0080e1a0
// FLAGS: /O2 /Gy /EHsc
struct Sub80e {
    ~Sub80e();
};
struct Base80e {
    virtual ~Base80e();
};
struct Bot_MoveToUncover : public Base80e {
    char pad04[0x3c];
    Sub80e* p40;
    virtual ~Bot_MoveToUncover();
};
Bot_MoveToUncover::~Bot_MoveToUncover() {
    if (p40) {
        p40->~Sub80e();
    }
}
