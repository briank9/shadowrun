// STATUS: MATCH (automatch: template vforward)
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
struct S {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    void Wwise_FUN_009d6150();
};

// FUNCTION: 009d6150
void S::Wwise_FUN_009d6150()
{
    v08();
}
