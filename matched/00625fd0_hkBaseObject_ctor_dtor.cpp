// STATUS: MATCH
// DOES: [Physics] Destroys a stream writer for memory and frees its array if it is the owner.
// FUNCTION: 0x00625fd0
// FLAGS: /O2 /Gy /EHsc
struct Sub625 {
    void Destroy(int flag);
};
struct Base625 {
    virtual ~Base625() {}
};
struct Derived625 : Base625 {
    int f04;
    Sub625* p08;
    int f0c;
    int f10;
    virtual ~Derived625();
};
Derived625::~Derived625() {
    if (f10 == 0 && p08 != 0) p08->Destroy(1);
}
