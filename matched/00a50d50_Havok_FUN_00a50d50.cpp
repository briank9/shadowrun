// STATUS: MATCH (fields set in a non-polymorphic data base ctor are stored before the vptr)
// DOES: [Core] Creates a writer for binary values on a new stream, probably for a file name, with or without turned byte order.
// NAME: hkOArchive_ctorFile
struct ApiObj {
    virtual int Vf0();
    virtual int Vf1();
    virtual int Vf2();
    virtual int Vf3(unsigned int);
};
extern ApiObj* g_api;

struct TD {
    char pad_4[2];
    unsigned short w6;
    unsigned int r8;
    unsigned char b12;
    TD(unsigned char flag) { b12 = flag; w6 = 1; }
};
struct Thing : TD {
    virtual void Vf0();
    Thing(unsigned int id, unsigned char flag);
};

// FUNCTION: 00a50d50
Thing::Thing(unsigned int id, unsigned char flag) : TD(flag) {
    r8 = g_api->Vf3(id);
}
