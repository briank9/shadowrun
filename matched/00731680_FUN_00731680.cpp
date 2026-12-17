// STATUS: 0.0% first attempt
struct IFace731680 {
    virtual void Del(int flags);
};
struct Elem731680 {
    char pad_0[0x2c];
    IFace731680* p2c;
    IFace731680* p30;
    IFace731680* p34;
    IFace731680* p38;
};
struct Arr731680 {
    void Clear(unsigned int idx);
};
#define DEL731680(p) do { void** vt_ = *(void***)(p); void (__thiscall *f_)(void*, int) = (void (__thiscall*)(void*, int))vt_[0]; f_((p), 1); } while (0)
// FUNCTION: 00731680
void Arr731680::Clear(unsigned int idx) {
    Elem731680* e = (Elem731680*)((char*)this + (idx << 5));
    if (e->p2c != 0) DEL731680(e->p2c);
    if (e->p30 != 0) DEL731680(e->p30);
    if (e->p34 != 0) DEL731680(e->p34);
    if (e->p38 != 0) DEL731680(e->p38);
    e->p2c = 0;
    e->p34 = 0;
    e->p30 = 0;
    e->p38 = 0;
}
