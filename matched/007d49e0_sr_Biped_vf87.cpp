// STATUS: MATCH
// DOES: [Characters] Takes over from another object when a certain event reaches the character.
// NAME: sr::Biped::OnEvent6
struct Event {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual int type();
};
struct Key {
    unsigned __int64 value;
    Key() : value(0x8000000000000000ui64) {}
};
struct Data {
    char pad0[16];
    int field10;
    char pad14[0x120];
    bool flag;
    char pad135[0x178 - 0x135];
    Key key;
    void copy(const int*);
};
struct Handle { Data* get(); };
struct Biped;
struct Base {
    char pad[0xf90];
    void vf87(Biped*, Event*);
};
struct Biped : Base {
    Handle handle;
    void vf87(Biped*, Event*);
};

// FUNCTION: 007d49e0
void Biped::vf87(Biped* other, Event* event)
{
    if (event->type() == 6) {
        Data* data = handle.get();
        if (data) {
            data->key = Key();
            data->flag = false;
            if (other) {
                Data* src = other->handle.get();
                if (src)
                    data->copy(&src->field10);
            }
        }
    }
    Base::vf87(other, event);
}
