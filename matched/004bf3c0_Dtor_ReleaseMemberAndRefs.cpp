// STATUS: MATCH
// DOES: [Animation] Destroys a record of an animation: tells the object at offset 0x14 that it is given up and releases both counted references.
struct Member {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Release();
};
struct Ref { unsigned data[2]; ~Ref(); };
struct Owner {
    Ref first;
    int reserved;
    Ref second;
    Member* member;
    ~Owner();
};

// FUNCTION: 004bf3c0
Owner::~Owner() {
    if (member)
        member->Release();
}
