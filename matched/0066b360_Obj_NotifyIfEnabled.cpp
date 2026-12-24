// STATUS: MATCH
// DOES: [Network] Lets the pipes of an open connection put their waiting data into a packet.
// NAME: Netlib::Conduit::WritePipes
struct Receiver {
    virtual void vf00();
    virtual void vf01(void* arg);
    virtual void vf02();
    virtual void vf03(void* arg);
};
struct Dispatcher {
    char data[0x97f0 - 0x1768];
    void Notify(void* arg);
};
struct Object {
    char pad_0[0x17c];
    bool disabled;
    char pad_17d[0x1768 - 0x17d];
    Dispatcher dispatcher;
    Receiver* second;
    Receiver* first;
    void NotifyIfEnabled(void* arg);
};

// FUNCTION: 0066b360
void Object::NotifyIfEnabled(void* arg)
{
    if (!disabled) {
        dispatcher.Notify(arg);
        if (first)
            (*(Receiver* volatile*)&first)->vf01(arg);
        if (second)
            (*(Receiver* volatile*)&second)->vf03(arg);
    }
}
