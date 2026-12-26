// STATUS: MATCH
// DOES: [Audio] Makes a pointer refer to a given continuation list and counts the references of both.
// NAME: Wwise::ContinuationPtr_Assign_009a8bf0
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
