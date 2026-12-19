// STATUS: PARTIAL
struct Stream_618a50 {
    virtual void pad0(); virtual void pad1(); virtual void pad2();
    virtual void pad3(); virtual void pad4(); virtual void pad5();
    virtual void pad6();
    virtual void vf1C(void* ptr, int size);
};
struct Param_618a50 { char pad[0x0c]; int m_0c; };
void __stdcall Serialize_WriteSizeWord(Stream_618a50* s, Param_618a50* p);

struct Obj_618a50 {
    char pad[0x1e];
    unsigned char m_1e;
    void fn(Stream_618a50* s, Param_618a50* p);
};

// FUNCTION: 00618a50
void Obj_618a50::fn(Stream_618a50* s, Param_618a50* p)
{
    Serialize_WriteSizeWord(s, p);
    if (p->m_0c <= 0)
        s->vf1C(&m_1e, 1);
}
