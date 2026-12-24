// STATUS: MATCH
// DOES: [Network] Creates an empty message for a vote result, before it is read from the network.
// NAME: PCNetwork::VoteResultMessage::VoteResultMessage
// FUNCTION: 00683970
extern char g_vtA6936[];
extern char g_vtB6936[];
struct Main6936 {
    virtual void m0();
    int a;
    int b;
    int c;
};
struct Two6936 {
    virtual void t0();
};
struct Obj6936 : Main6936, Two6936 {
    unsigned char flag;
    char pad_15[0x58 - 0x15];
    unsigned h0;
    unsigned h1;
    Obj6936* Init(int x, int y);
};

Obj6936* Obj6936::Init(int x, int y) {
    a = x;
    b = y;
    c = 0;
    *(void**)this = (void*)&g_vtA6936;
    h0 = 0;
    h1 = 0x80000000;
    flag = 0;
    *(void**)((char*)this + 0x10) = (void*)&g_vtB6936;
    return this;
}
