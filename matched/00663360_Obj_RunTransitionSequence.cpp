// STATUS: MATCH
// DOES: [Network] Puts the time of sending into a finished packet.
// NAME: Netlib::Packet::WriteSendTime
struct Pair { unsigned first, second; };
struct Object {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void Begin(int mode);
    virtual void End();

    char pad[0x10];
    int current;
    char pad18[0x20];
    Pair value;
    char pad40[0x14];
    int next;

    void Select(int index);
    void Apply(const Pair& value);
    void RunTransitionSequence();
};

// FUNCTION: 00663360
void Object::RunTransitionSequence() {
    Pair saved = value;
    int previous = current;
    Begin(1);
    Select(next);
    Apply(saved);
    Select(previous);
    End();
}
