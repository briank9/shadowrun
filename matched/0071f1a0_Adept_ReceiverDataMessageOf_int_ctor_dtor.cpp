// STATUS: MATCH
// DOES: [Core] Sends a short message with the number 2 to an object; used when a player gets a new character.
// NAME: Receiver_SendMessage2
// FUNCTION: 0071f1a0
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
