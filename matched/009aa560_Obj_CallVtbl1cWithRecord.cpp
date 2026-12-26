// STATUS: MATCH
// FUNCTION: 0x009aa560
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stops this sound object at once for the given game object, or for all: sends itself the order of kind 0.
// NAME: Wwise::Node_Stop

namespace Wwise {

struct Record24 {
    int f00;
    int f04;
    int f08;
    int f0c;
    unsigned char b10;
    unsigned char b11;
    unsigned char b12;
    int f14;
};

struct ObjVtbl1c {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c(Record24* pRec);

    void Obj_CallVtbl1cWithRecord(int arg);
};

void ObjVtbl1c::Obj_CallVtbl1cWithRecord(int arg) {
    Record24 rec;
    rec.b10 = 0;
    rec.b12 = 0;
    rec.f00 = 0;
    rec.f04 = arg;
    rec.f08 = 0;
    rec.b11 = 0;
    rec.f0c = 4;
    v1c(&rec);
}

}
