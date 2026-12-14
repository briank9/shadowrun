// STATUS: MATCH
struct Owner {
    int reserved;
    int id;
    char padding[0x470];
    int field478;
};
struct Object {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Notify(int, int*, int, int);
    char reserved[0xf0];
    int ownerId;
    void Update(Owner*);
    void SetOwnerAndNotify(Owner*);
};

// FUNCTION: 008c47e0
void Object::SetOwnerAndNotify(Owner* owner) {
    if (owner)
        ownerId = owner->id;
    else
        ownerId = 0;
    Notify(0x18, &owner->field478, 0, 0);
    Notify(0x19, &owner->field478, 0, 0);
    Update(owner);
}
