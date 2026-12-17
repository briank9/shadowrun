// STATUS: 88.1% thiscall Holder::Init(Src*); push of the import arg lands before the b=0 store (original stores b=0 between lea and push)
extern "C" __declspec(dllimport) void __stdcall Unk_0198b27c(void* p);
struct Src { void* pad0; void* p4; char pad8[4]; };
struct Holder {
    void* a;
    void* b;
    Holder* Init(Src* s);
};
// FUNCTION: 0093ab50
Holder* Holder::Init(Src* s) {
    this->b = 0;
    this->a = s;
    Unk_0198b27c((char*)s + 0xc);
    this->b = *(void**)s->p4;
    return this;
}
