// STATUS: MATCH
// DOES: [Data] Writes 1 bytes to a stream (virtual function 7 of the stream); they are the second argument itself.
struct Archive {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void Write(const void* p, unsigned int n);
};
struct Src { char pad_0[0x44]; unsigned char f44; };

// FUNCTION: 0048f5a0
void Archive_WriteByte(Archive* param_1, Src* param_2)
{
    unsigned char v = param_2->f44;
    param_1->Write(&v, 1);
}
