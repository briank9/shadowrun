// STATUS: MATCH
// DOES: [App] Probably: Asks to save the game in a given slot, unless something was saved there already.
// NAME: Adept::Application::RequestSave
// FUNCTION: 004ca870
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
    char pad_4[0x9c - 4];
    char flags[0xc];
    int sel;
    void ctor_dtor(int x);
};

void ReceiverDataMessageOf_int::ctor_dtor(int x)
{
    if (x != 0xa) {
        if (*(char*)((char*)this + x + 0x9c) != 0)
            return;
    }
    sel = x;
    Tmp t;
    t.b = 1;
    t.d = 1;
    void (__thiscall* fn)(void*, Tmp*) = (void (__thiscall*)(void*, Tmp*))((*(void***)this)[14]);
    t.a = 3;
    t.c = 0;
    t.vf = ReceiverDataMessageTmp_vftable;
    fn(this, &t);
}
