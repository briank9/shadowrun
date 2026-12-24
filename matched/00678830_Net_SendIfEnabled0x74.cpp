// STATUS: MATCH
// DOES: [Rendering] Creates a depth buffer.
// NAME: PC::RasterizerPC9::CreateDepthSurface
struct Filter {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual int __stdcall Check(int, int, int, int, int, int);
};
struct Sender {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28();
    virtual int __stdcall Send(int, int, int, int, int, int, int, int);
};
extern Filter* filter;
struct Network {
    int reserved;
    Sender* sender;
    char padding[0x4c];
    int id;
    int SendIfEnabled(int, int, int, int, int, int);
};

// FUNCTION: 00678830
int Network::SendIfEnabled(int first, int second, int third, int option, int a, int b) {
    if (option && filter->Check(0, 1, third, id, option, 0))
        option = 0;
    return sender->Send(first, second, third, option, 0, 0, a, b);
}
