// STATUS: MATCH
// FUNCTION: 009a8bf0
struct Cfg { void Apply(); void Release(); };
struct Eng {
    Cfg* cur;
    Eng* Init(Cfg* p);
};
Eng* Eng::Init(Cfg* p) {
    if (p) p->Apply();
    if (cur) cur->Release();
    cur = p;
    return this;
}
