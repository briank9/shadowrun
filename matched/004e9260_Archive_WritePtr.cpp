// STATUS: MATCH
// DOES: [Data] Writes 4 bytes to a stream (virtual function 7 of the stream); they are the second argument itself.
// FUNCTION: 004e9260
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

void Archive_WritePtr(Archive* param_1, void** param_2)
{
    void* v = *param_2;
    param_1->Write(&v, 4);
}
