// OLD VERSION, kept for reference, do not work on it: matched/004ca8f0_Adept_ReceiverDataMessageOf_int_ctor_dtor.cpp matches 100%.
// STATUS: 98.2% partial (clone of matched sister, similar.py)
// DOES: [Objects] Sends an object a message that carries the whole number 1 (virtual function 14).
// FUNCTION: 004ca8f0
extern char ReceiverDataMessageTmp_vftable[];

struct Tmp {
    char* vf;
    int a;
    int b;
    int c;
    int d;
};

struct ReceiverDataMessageOf_int {
    void* vptr;
    void ctor_dtor();
};

void ReceiverDataMessageOf_int::ctor_dtor()
{
    Tmp t;
    t.b = 1;
    t.d = 1;
    void (__thiscall* fn)(void*, Tmp*) = (void (__thiscall*)(void*, Tmp*))((*(void***)this)[14]);
    t.a = 2;
    t.c = 0;
    t.vf = ReceiverDataMessageTmp_vftable;
    fn(this, &t);
}
