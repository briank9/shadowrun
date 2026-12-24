// STATUS: MATCH
// DOES: [Effects] Creates an empty order to start an effect.
// NAME: sr::OrderFormsrEvent::OrderFormsrEvent_Empty
namespace sr {
struct Event {
    char reserved[0xdc];
    Event();
    virtual void v0();
};
struct OrderFormsrEvent : Event {
    int fieldE0;
    bool flagE4, flagE5, flagE6;
    float valueE8, valueEC;
    int fieldF0;
    float valueF4;
    OrderFormsrEvent();
    virtual void v0();
};

// FUNCTION: 007fa2a0
OrderFormsrEvent::OrderFormsrEvent() {
    fieldE0 = 0;
    flagE5 = false;
    valueEC = 1.0f;
    valueE8 = 0.0f;
    flagE4 = true;
    fieldF0 = 0;
    valueF4 = 1.0f;
    flagE6 = true;
}
}
